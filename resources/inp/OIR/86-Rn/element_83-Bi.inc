# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としての鉛
# > (652) The radon isotopes addressed in this publication as parent radionuclides are
# > 222Rn, 220Rn, and 219Rn. Their radioactive progeny considered in the determination
# > of dose coefficients are isotopes of lead, polonium, bismuth, and thallium. The systemic
# > models for these elements as radon progeny are modifications of their models
# > as lead progeny, described in Section 9. ...
# > (652) 本書において親放射性核種として取り扱うラドン同位体は、222Rn、220Rn、および219Rnです。
# > 線量係数の決定に際して考慮される、これらの放射性娘核種には、鉛、ポロニウム、ビスマス、
# > およびタリウムの同位体が含まれます。ラドン娘核種としてのこれらの元素に関する体内動態モデルは、
# > 第9節で記述されている「鉛の娘核種としてのモデル」を修正したものです。...

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) The systemic model for bismuth as a progeny of lead is based on the characteristic
# > model for bismuth applied in this publication. ...
# > (483) 鉛の子孫元素としてのビスマスの全身モデルは、本論文で適用されているビスマスの特性モデルに
# > 基づいています。 ...

[{Bi}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissues
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other

$if progeny

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) ... The structure of the characteristic
# > model for bismuth is modified by the addition of compartments
# > representing red marrow, spleen, skin, testes, and ovaries, which are explicitly identified
# > in models for some other elements appearing in lead chains. Each of these
# > compartments is assumed to exchange bismuth with plasma. ...
# > (483) ... ビスマスの特性モデルの構造は、鉛連鎖に現れる他のいくつかの元素のモデルで
# > 明示的に特定されている赤色骨髄、脾臓、皮膚、精巣、および卵巣を表すコンパートメントを追加する
# > ことによって修正されています。これらのコンパートメントはそれぞれ、血漿とビスマスを交換すると
# > 仮定されます。 ...

  acc   RedMarrow             R-marrow
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   Skin                  Skin
  acc   Spleen                Spleen

$endif

# progeny of Rn
  acc   Fat1                  Adipose
  acc   Fat2                  Adipose
  acc   Breast_g              Breast    # grandular breast tissue
  acc   Breast_a              Adipose   # adipose tissue


[{Bi}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.258 Table 10.3
  Plasma                  UB-con                   20
  Plasma                  RC-con                    4.0
  Plasma                  RBC                       0.5
  Plasma                  ST0                     300
$if parent
  Plasma                  ST1                       4.2
$endif
  Plasma                  ST2                       1.3
  Plasma                  Liver1                   30
  Plasma                  Kidneys1                 30
  Plasma                  Kidneys2                  5.0
  Plasma                  C-bone-S                  2.5
  Plasma                  T-bone-S                  2.5
  RBC                     Plasma                    0.173
  ST0                     Plasma                   66.54
  ST1                     Plasma                    0.0347
  ST2                     Plasma                    0.00116
 #Liver1                  Plasma        # Fig. 10.1 にはあるが、Table 10.3には数値の記載がない。
  Liver1                  SI-conRe                  0.208
  Liver1                  Liver2                    0.139
  Liver2                  Plasma                    0.0693
  Kidneys1                UB-con                    0.693
  Kidneys2                Plasma                    0.139
  C-bone-S                Plasma                    0.0347
  T-bone-S                Plasma                    0.0347

$if progeny

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) ... Transfer coefficients for
# > the added compartments are selected for reasonable consistency with the biokinetic
# > database underlying the characteristic model for bismuth, and with the retention
# > curve for total soft tissues based on that original model. The specific changes to
# > the characteristic model for bismuth are as follows: (1) the transfer coefficients
# > from plasma to the added compartments are 0.3 d⁻¹ for red marrow, 0.3 d⁻¹ for
# > skin, 0.02 d⁻¹ for spleen, 0.003 d⁻¹ for testes, and 0.001 d⁻¹ for ovaries; (2) the transfer
# > coefficient from plasma to the other soft tissue compartment with a moderate
# > turnover rate (0.0347 d⁻¹, equivalent to a half-time of 20 d) is reduced from 4.2 d⁻¹ to
# > 3.576 d⁻¹; and (3) the assigned transfer coefficient from each of the added compartments
# > to plasma is 0.0347 d⁻¹. ...
# > (483) ... 追加されたコンパートメントの移動係数は、ビスマスの特性モデルの基礎となる
# > 生体動態データベース、および元のモデルに基づく全軟組織の保持曲線と妥当な整合性を持つように
# > 選択されています。ビスマスの特性モデルへの具体的な変更点は以下のとおりです。
# > (1) 血漿から追加されたコンパートメントへの移行係数は、赤色骨髄では0.3 d⁻¹、皮膚では0.3 d⁻¹、
# > 脾臓では0.02 d⁻¹、精巣では0.003 d⁻¹、卵巣では0.001 d⁻¹です。
# > (2) 血漿から中程度の代謝率（0.0347 d⁻¹、半減期20日に相当）を持つ他の軟部組織コンパートメントへの
# > 移行係数は4.2 d⁻¹から3.576 d⁻¹に減少します。
# > (3) 追加された各コンパートメントから血漿への割り当て移行係数は0.0347 d⁻¹です。 ...

  Plasma                  RedMarrow                 0.3
  Plasma                  Skin                      0.3
  Plasma                  Spleen                    0.02
  Plasma                  Testes                    0.003
  Plasma                  Ovaries                   0.001
# Plasma                  ST1                       3.576       # fix
  RedMarrow               Plasma                    0.0347
  Skin                    Plasma                    0.0347
  Spleen                  Plasma                    0.0347
  Testes                  Plasma                    0.0347
  Ovaries                 Plasma                    0.0347

# ICRP Publ.137 p.231 Para.483 / 鉛子孫元素としてのビスマス
# > (483) ... Bismuth produced in a blood compartment that is not
# > identifiable with a blood compartment of the bismuth model is assumed to transfer
# > to plasma at the rate 1000 d⁻¹. Bismuth produced in a trabecular or cortical bone
# > volume compartment is assumed to transfer to plasma at the reference turnover rate
# > for that bone type.
# > (483) ... ビスマスモデルの血液コンパートメントと識別できない血液コンパートメントで
# > 生成されたビスマスは、1000 d⁻¹の速度で血漿に移行すると仮定されます。海綿骨または
# > 皮質骨の体積コンパートメントで生成されたビスマスは、その骨の種類に応じた基準代謝速度で
# > 血漿に移行すると仮定されます。

  {Po}/Plasma1            Plasma                 1000
  {Po}/Plasma2            Plasma                 1000
  {Po}/Plasma3            Plasma                 1000
  {Bi,Pb,Tl}/Plasma       Plasma                    ---
  {Hg}/Plasma1            Plasma                    ---
  {Hg}/Plasma2            Plasma                 1000
  {Po,Bi,Pb,Tl,Hg}/RBC    RBC                       ---
  {Au}/Blood1             Plasma                    ---
  {Au}/Blood2             Plasma                 1000

  {*}/C-bone-S            C-bone-S                  ---
  {*}/T-bone-S            T-bone-S                  ---
  {Pb}/Exch-C-bone-V      Plasma                $(0.03 / 365)
  {Pb}/Exch-T-bone-V      Plasma                $(0.18 / 365)
  {Pb}/Noch-C-bone-V      Plasma                $(0.03 / 365)
  {Pb}/Noch-T-bone-V      Plasma                $(0.18 / 365)

  {Po,Bi,Pb}/Liver1       Liver1                    ---
  {Po,Bi,Pb}/Liver2       Liver2                    ---
  {Tl,Hg,Au}/Liver        Liver1                    ---
  {Po,Bi,Pb}/Kidneys1     Kidneys1                  ---
  {Po,Bi,Pb}/Kidneys2     Kidneys2                  ---
  {Tl}/Kidneys            Kidneys2                  ---
  {Hg,Au}/Kidneys         Kidneys1                  ---
  {*}/RedMarrow           RedMarrow                 ---
  {*}/Testes              Testes                    ---
  {*}/Ovaries             Ovaries                   ---
  {*}/Skin                Skin                      ---
  {*}/Spleen              Spleen                    ---

# 作成者注：
#   Publ.137 Para.483には軟組織で生成されたビスマスの血液への移行速度についての記載がないため、
#   ビスマスモデルにて軟組織から血漿へ移行する速度のうち最も大きなもの(ST0→Plasma, 66.54 d⁻¹)
#   を採用する。

  {Bi}/ST0                ST0                       ---
  {Bi}/ST1                ST1                       ---
  {Bi}/ST2                ST2                       ---
  {^Bi}/ST0               Plasma                   66.54
  {^Bi}/ST1               Plasma                   66.54
  {^Bi}/ST2               Plasma                   66.54
  {*}/Other               Plasma                   66.54
  {*}/Other1              Plasma                   66.54
  {*}/Other2              Plasma                   66.54

$endif

# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としてのビスマス
# > (652) ... The model structure for each element as a
# > lead progeny is modified by adding four compartments represented explicitly in the
# > systemic model for radon (Fig. 12.2): Fat 1, Fat 2, Breast_g, and Breast_a. Each of
# > these compartments is assumed to exchange the element with its central blood compartment
# > (plasma). For bismuth or lead, the added compartments are assumed to
# > have been part of the intermediate-term compartment of other soft tissues (ST1) in
# > the model for the element as a progeny of lead. For polonium or thallium, the added
# > compartments are assumed to have been part of the single compartment representing
# > remaining soft tissue (also called ‘ST1’ in the following) in the model for the element
# > as a progeny of lead. For each of the four elements, the rate of transfer from plasma
# > to an added compartment reflects the percentage of cardiac output received by the
# > tissue relative to the portion of cardiac output received by all compartments of other
# > soft tissues in the model for the element as a progeny of lead; the transfer coefficient
# > from plasma to ST1 is reduced by the sum of the transfer coefficients from plasma to
# > the added compartments; and the removal half-time from each added compartment
# > to plasma is the removal half-time from ST1 to plasma.
# > (652) ... 鉛の娘核種としての各元素のモデル構造は、ラドンの体内動態モデル（図12.2）において
# > 明示的に示されている4つのコンパートメント（Fat 1、Fat 2、Breast_g、およびBreast_a）を
# > 追加することによって修正されます。これらの各コンパートメントは、中心血液コンパートメント（血漿）
# > との間で当該元素を交換すると仮定されます。ビスマスまたは鉛の場合、追加されたコンパートメントは、
# > 「鉛の娘核種としてのモデル」における「その他の軟組織の中期コンパートメント(ST1)」の一部で
# > あったものと仮定されます。ポロニウムまたはタリウムの場合、追加されたコンパートメントは、
# > 「鉛の娘核種としてのモデル」において「その他の軟組織」全体を表す単一のコンパートメント
# > （以下、同様に「ST1」と呼ぶ）の一部であったものと仮定されます。これら4つの元素のそれぞれに
# > ついて、血漿から追加コンパートメントへの移行速度は、「鉛の娘核種としてのモデル」において
# > 「その他の軟組織」のすべてのコンパートメントが受け取る心拍出量の割合に対する、当該組織が
# > 受け取る心拍出量の割合を反映しています。また、血漿からST1への移行係数は、血漿から
# > 追加コンパートメントへの各移行係数の合計分だけ低減されます。さらに、各追加コンパートメントから
# > 血漿への除去半減期は、ST1から血漿への除去半減期と同一です。

# ICRP Publ.137 p.313 Para.653 / ラドン子孫元素としてのビスマス
# > (653) For bismuth, the transfer coefficients from plasma to the added compartments
# > are 0.2 d⁻¹ for Fat 1, 0.05 d⁻¹ for Fat 2, 0.0009 d⁻¹ for Breast_g, and
# > 0.0003 d⁻¹ for Breast_a, and the removal half-time from each of these compartments
# > to plasma is 20 d. ...
# > (653) ビスマスについて、血漿から追加のコンパートメントへの移行係数は、Fat 1で0.2 d⁻¹、
# > Fat 2で0.05 d⁻¹、Breast_gで0.0009 d⁻¹、Breast_aで0.0003 d⁻¹であり、これらの
# > 各コンパートメントから血漿への除去半減期は20日です。...

  Plasma                  ST1                       3.3248          # fix, 3.576 - (0.2 + 0.05 + 0.009 + 0.003)
  Plasma                  Fat1                      0.2
  Plasma                  Fat2                      0.05
  Plasma                  Breast_g                  0.0009
  Plasma                  Breast_a                  0.0003
  Fat1                    Plasma                $(0.693 / 20)       # ST1→Plasma
  Fat2                    Plasma                $(0.693 / 20)       # ST1→Plasma
  Breast_g                Plasma                $(0.693 / 20)       # ST1→Plasma
  Breast_a                Plasma                $(0.693 / 20)       # ST1→Plasma

  {Rn}/BloodA             Plasma                 1000
  {Rn}/BloodB             Plasma                 1000
  {Rn}/T-bone-V           Plasma                $(0.03 / 365)
  {Rn}/C-bone-V           Plasma                $(0.18 / 365)
# {Rn}/RedMarrow          RedMarrow                 ---             # dup
  {Rn}/Fat1               Plasma                $(0.693 / 20)       # ST1→Plasma
  {Rn}/Fat2               Plasma                $(0.693 / 20)       # ST1→Plasma
  {Rn}/Breast_g           Plasma                $(0.693 / 20)       # ST1→Plasma
  {Rn}/Breast_a           Plasma                $(0.693 / 20)       # ST1→Plasma
  {Rn}/Liver              Plasma                $(0.693 / 20)       # ST1→Plasma
  {Rn}/Kidneys            Plasma                $(0.693 / 20)       # ST1→Plasma
# {Rn}/Other              Plasma                $(0.693 / 20)       # dup
