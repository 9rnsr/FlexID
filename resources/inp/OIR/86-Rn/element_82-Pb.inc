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

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) The systemic model for lead as a progeny of lead is an extension of the
# > characteristic model for lead described above. ...
# > (482) 鉛の子孫核種としての鉛の全身モデルは、上述の(訳注：親核種としての)
# > 鉛の特性モデルの拡張です。 ...

[{Pb}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Exch-C-bone-V         C-bone-V
  acc   Exch-T-bone-V         T-bone-V
  acc   Noch-C-bone-V         C-bone-V
  acc   Noch-T-bone-V         T-bone-V
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissues
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other
  exc   Excreta(sweat)              ---
  exc   Excreta(hair,skin,nails)    ---

$if progeny

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) ... Compartments representing red
# > marrow, spleen, skin, testes, and ovaries are added to the model structure for consistency
# > with the models for other lead progeny. ...
# > (482) ... 他の鉛子孫核種のモデルとの整合性を図るため、赤色骨髄、脾臓、皮膚、精巣、および卵巣を
# > 表すコンパートメントがモデル構造に追加されます。 ...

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


[{Pb}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.225 Table 9.3
  Plasma                  UB-con                    1.75
  Plasma                  RC-con                    0.7
  Plasma                  T-bone-S                  4.86
  Plasma                  C-bone-S                  3.89
$if parent
  Plasma                  ST0                      22.16
  Plasma                  ST1                       0.7
  Plasma                  ST2                       0.14
$endif
  Plasma                  Liver1                    4.9
  Plasma                  Kidneys1                  2.45
  Plasma                  Kidneys2                  0.0245
  Plasma                  RBC                      28
  Plasma                  Excreta(sweat)            0.42
  RBC                     Plasma                    0.139
  T-bone-S                Plasma                    0.5
  T-bone-S                Exch-T-bone-V             0.5
  C-bone-S                Plasma                    0.5
  C-bone-S                Exch-C-bone-V             0.5
  Exch-T-bone-V           T-bone-S                  0.0185
  Exch-T-bone-V           Noch-T-bone-V             0.0046
  Exch-C-bone-V           C-bone-S                  0.0185
  Exch-C-bone-V           Noch-C-bone-V             0.0046
  Noch-T-bone-V           Plasma                    0.000493
  Noch-C-bone-V           Plasma                    0.0000821
  Liver1                  Plasma                    0.0312
  Liver1                  SI-conRe                  0.0312
  Liver1                  Liver2                    0.00693
  Liver2                  Plasma                    0.0019
  Kidneys1                UB-con                    0.139
  Kidneys2                Plasma                    0.0019
  ST0                     Plasma                    7.39
  ST1                     Plasma                    0.00416
  ST2                     Plasma                    0.00038
  ST1                     Excreta(hair,skin,nails)  0.00277

$if progeny

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) ... Each of the added compartments is
# > assumed to exchange activity with plasma alone. Transfer coefficients between
# > plasma and these compartments are set for reasonable consistency with the
# > equilibrium concentration of lead in these compartments relative to the equilibrium
# > concentration in liver as indicated by results of autopsy studies on human subjects
# > (Blanchard and Moore, 1970, 1971; Gross et al., 1975; Skerving et al., 1983). The
# > removal half-time from each of the added compartments is set at 1 y, which is the
# > long-term removal half-time from liver (t½ from Liver 2 to plasma). It is assumed
# > that 0.6% of outflow from plasma goes to red marrow, 0.03% goes to spleen, 0.2%
# > goes to skin, 0.005% goes to testes, and 0.002% goes to ovaries. The transfer coefficients
# > from plasma to each of the soft tissue compartments Other 0, Other 1, and
# > Other 2 are reduced by approximately 2.5% to maintain a total outflow rate from
# > plasma of approximately 70 d⁻¹. ...
# > (482) ... 追加された各コンパートメントは、
# > 血漿のみと放射能を交換すると仮定されます。血漿とこれらのコンパートメント間の
# > 移動係数は、ヒトを対象とした剖検研究の結果に示されている肝臓中の平衡濃度に対する
# > これらのコンパートメント中の鉛の平衡濃度と妥当な整合性を持つように設定されています
# > （Blanchard and Moore, 1970, 1971; Gross et al., 1975; Skerving et al., 1983）。
# > 追加された各コンパートメントからの除去半減期は1年と設定されており、これは肝臓からの
# > 長期除去半減期（肝臓2から血漿へのt½）です。血漿からの流出量の0.6%が赤色骨髄へ、
# > 0.03%が脾臓へ、0.2%が皮膚へ、0.005%が精巣へ、0.002%が卵巣へ向かうと仮定されます。
# > 血漿からその他0、その他1、その他2の各軟部組織コンパートメントへの移行係数は、
# > 血漿からの総流出速度を約70 d⁻¹に維持するために約2.5%減少します。 ...

# 作成者注：
#   Plasmaからの元々の流出量の総和は
#      1.75 + 0.7 + 4.86 + 3.89 + 22.16 + 0.7 + 0.14 + 4.9 + 2.45 + 0.0245 + 28 + 0.42 = 69.9945
#
#   Plasmaから追加コンパートメントへの流出量＝ST0,1,2への流出量から差し引くべき量は
#      69.9945 * (0.6% + 0.03% + 0.2% + 0.005% + 0.002%) = 0.585854
#
#   PlasmaからST0,1,2への流出量の減少率は
#      (22.16 + 0.7 + 0.14 - 0.585854) / (22.16 + 0.7 + 0.14) ≒ 0.974528
#   ※ 1 - 0.974528 ≒ 約2.54%減少 ⇔「約2.5%減少」

  Plasma                  RedMarrow         $(69.9945 * 0.6%)
  Plasma                  Skin              $(69.9945 * 0.2%)
  Plasma                  Spleen            $(69.9945 * 0.03%)
  Plasma                  Testes            $(69.9945 * 0.005%)
  Plasma                  Ovaries           $(69.9945 * 0.002%)
  Plasma                  ST0               $(22.16 * 0.974528)
# Plasma                  ST1               $( 0.7  * 0.974528)     # fix2
  Plasma                  ST2               $( 0.14 * 0.974528)
  RedMarrow               Plasma                    0.0019
  Skin                    Plasma                    0.0019
  Spleen                  Plasma                    0.0019
  Testes                  Plasma                    0.0019
  Ovaries                 Plasma                    0.0019

# ICRP Publ.137 p.230 Para.482 / 鉛子孫元素としての鉛
# > (482) ... Lead produced in a soft tissue compartment of a
# > preceding chain member not identifiable with a compartment of the lead model is
# > assumed to transfer to plasma at the rate 7.39 d⁻¹; the highest rate of transfer to
# > plasma in the lead model. Lead produced in a blood compartment of a preceding
# > chain member that is not identifiable with a blood compartment of the lead model is
# > assigned the transfer rate 1000 d⁻¹ to plasma.
# > (482) ... 先行する連鎖メンバーの軟部組織コンパートメントで生成された鉛は、
# > 鉛モデルのコンパートメントと識別できない場合、血漿へ7.39 d⁻¹の速度で移行すると仮定されます。
# > これは鉛モデルにおける血漿への移行速度の最高値です。先行する連鎖メンバーの血液コンパートメントで
# > 生成された鉛は、鉛モデルの血液コンパートメントと識別できない場合、血漿へ1000 d⁻¹の速度で
# > 移行すると仮定されます。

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
  {Pb}/Exch-C-bone-V      Exch-C-bone-V             ---
  {Pb}/Exch-T-bone-V      Exch-T-bone-V             ---
  {Pb}/Noch-C-bone-V      Noch-C-bone-V             ---
  {Pb}/Noch-T-bone-V      Noch-T-bone-V             ---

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

  {Pb}/ST0                ST0                       ---
  {Pb}/ST1                ST1                       ---
  {Pb}/ST2                ST2                       ---
  {^Pb}/ST0               Plasma                    7.39
  {^Pb}/ST1               Plasma                    7.39
  {^Pb}/ST2               Plasma                    7.39
  {*}/Other               Plasma                    7.39
  {*}/Other1              Plasma                    7.39
  {*}/Other2              Plasma                    7.39

$endif

# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としての鉛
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

# ICRP Publ.137 p.313 Para.653 / ラドン子孫元素としての鉛
# > (653) ... For lead, the transfer coefficients from plasma to the added compartments
# > are 0.04 d⁻¹ for Fat 1, 0.01 d⁻¹ for Fat 2, 0.00015 d⁻¹ for Breast_g, and
# > 0.00005 d⁻¹ for Breast_a, and the removal half-time from each of these compartments
# > to plasma is 166.6 d. ...
# > (653) ... 鉛（Pb）について、血漿から追加の
# > コンパートメントへの移行係数は、Fat 1で0.04 d⁻¹、Fat 2で0.01 d⁻¹、Breast_gで0.00015 d⁻¹、
# > Breast_aで0.00005 d⁻¹であり、これらの各コンパートメントから血漿への除去半減期は166.6 dです。 ...

  Plasma                  ST1                       0.6319696       # fix2, (0.7 * 0.974528) - (0.04 + 0.01 + 0.00015 + 0.00005)
  Plasma                  Fat1                      0.04
  Plasma                  Fat2                      0.01
  Plasma                  Breast_g                  0.00015
  Plasma                  Breast_a                  0.00005
  Fat1                    Plasma                $(0.693 / 166.6)    # ST1→Plasma
  Fat2                    Plasma                $(0.693 / 166.6)    # ST1→Plasma
  Breast_g                Plasma                $(0.693 / 166.6)    # ST1→Plasma
  Breast_a                Plasma                $(0.693 / 166.6)    # ST1→Plasma

  {Rn}/BloodA             Plasma                 1000
  {Rn}/BloodB             Plasma                 1000
  {Rn}/T-bone-V           Plasma                $(0.03 / 365)
  {Rn}/C-bone-V           Plasma                $(0.18 / 365)
# {Rn}/RedMarrow          RedMarrow                 ---             # dup
  {Rn}/Fat1               Plasma                $(0.693 / 166.6)    # ST1→Plasma
  {Rn}/Fat2               Plasma                $(0.693 / 166.6)    # ST1→Plasma
  {Rn}/Breast_g           Plasma                $(0.693 / 166.6)    # ST1→Plasma
  {Rn}/Breast_a           Plasma                $(0.693 / 166.6)    # ST1→Plasma
  {Rn}/Liver              Plasma                $(0.693 / 166.6)    # ST1→Plasma
  {Rn}/Kidneys            Plasma                $(0.693 / 166.6)    # ST1→Plasma
# {Rn}/Other              Plasma                $(0.693 / 166.6)    # dup
