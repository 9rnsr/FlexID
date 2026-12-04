# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としてのポロニウム
# > (652) The radon isotopes addressed in this publication as parent radionuclides are
# > 222Rn, 220Rn, and 219Rn. Their radioactive progeny considered in the determination
# > of dose coefficients are isotopes of lead, polonium, bismuth, and thallium. The systemic
# > models for these elements as radon progeny are modifications of their models
# > as lead progeny, described in Section 9. ...
# > (652) 本書において親放射性核種として取り扱うラドン同位体は、222Rn、220Rn、および219Rnです。
# > 線量係数の決定に際して考慮される、これらの放射性娘核種には、鉛、ポロニウム、ビスマス、
# > およびタリウムの同位体が含まれます。ラドン娘核種としてのこれらの元素に関する体内動態モデルは、
# > 第9節で記述されている「鉛の娘核種としてのモデル」を修正したものです。...

# ICRP Publ.137 p.231 Para.484 / 鉛子孫元素としてのポロニウム
# > (484) The systemic model for polonium as a member of a lead chain is the same as
# > the systemic model applied in this publication to polonium as a parent radionuclide
# > (Section 11), except that no distinction is made in the progeny model between
# > polonium entering blood from the respiratory and alimentary tracts. ...
# > (484) 鉛鎖の一員としてのポロニウムの全身モデルは、本書で親核種としてのポロニウムに
# > 適用されている全身モデル(第11節)と同一です。ただし、子孫核種モデルでは、呼吸器系と
# > 消化器系から血液に入るポロニウムを区別しない点が異なります。 ...

[{Po}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma1               Blood
  acc   Plasma2               Blood
  acc   Plasma3               Blood
  acc   RBC                   Blood
  mix   BoneSurface           ---           # Publ.137 Para.605
  acc   C-bone-S              C-bone-S      # Publ.137 Para.605
  acc   T-bone-S              T-bone-S      # Publ.137 Para.605
  acc   RedMarrow             R-marrow
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissues
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   Skin                  Skin
  acc   Spleen                Spleen
  acc   Other                 Other
  exc   Excreta               ---           # hair,sweat,skin

# progeny of Rn
  acc   Fat1                  Adipose
  acc   Fat2                  Adipose
  acc   Breast_g              Breast    # grandular breast tissue
  acc   Breast_a              Adipose   # adipose tissue


[{Po}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.285 Table 11.3
  Plasma2                 Plasma1                 800
  Plasma2                 Kidneys1                200
  Plasma1                 Plasma3                   4
  Plasma1                 RBC                       6
  Plasma1                 Liver1                   17.5
  Plasma1                 Liver2                   17.5
  Plasma1                 Kidneys1                  5
  Plasma1                 Kidneys2                  5
  Plasma1                 Skin                      5
  Plasma1                 RedMarrow                 4
  Plasma1                 BoneSurface               1.5
  Plasma1                 Spleen                    2
  Plasma1                 Testes                    0.1
  Plasma1                 Ovaries                   0.05
# Plasma1                 Other                    32.35        # fix
  Plasma3                 Plasma1                   0.099
  RBC                     Plasma1                   0.099
  Liver1                  SI-conRe                  0.139
  Liver2                  Plasma1                   0.099
  Kidneys1                UB-con                    0.173
  Kidneys2                Plasma1                   0.099
  Skin                    Plasma1                   0.00693
  Skin                    Excreta                   0.00693
  RedMarrow               Plasma1                   0.099
  BoneSurface             C-bone-S                 50%          # Publ.137 Para.605
  BoneSurface             T-bone-S                 50%          # Publ.137 Para.605
  C-bone-S                Plasma1                   0.0231      # Publ.137 Para.605
  T-bone-S                Plasma1                   0.0231      # Publ.137 Para.605
  Spleen                  Plasma1                   0.099
  Testes                  Plasma1                   0.0139
  Ovaries                 Plasma1                   0.0139
  Other                   Plasma1                   0.099

$if progeny

# ICRP Publ.137 p.231 Para.484 / 鉛子孫元素としてのポロニウム
# > (484) ... Polonium produced in a blood compartment
# > that is not identifiable with a blood compartment of the polonium model is
# > assumed to transfer to Plasma 2 in the polonium model (Fig. 11.1) at the rate
# > 1000 d⁻¹. Polonium produced in a soft tissue compartment not identifiable with a
# > compartment of the polonium model is assumed to move to Plasma 2 with a halftime
# > of 7 d. Polonium produced in a compartment of cortical or trabecular bone
# > volume is assumed to transfer to Plasma 2 at the reference rate of turnover of that
# > bone type.
# > (484) ... ポロニウムモデルの血液コンパートメントと
# > 識別できない血液コンパートメントで生成されたポロニウムは、ポロニウムモデル(図11.1)において、
# > 1000 d⁻¹の速度で血漿2に移行すると仮定されます。ポロニウムモデルのコンパートメントに
# > 識別できない軟部組織コンパートメントで生成されたポロニウムは、7日の半減期で血漿2に
# > 移動するものと仮定されます。皮質骨または海綿骨の体積コンパートメントで生成された
# > ポロニウムは、その骨の種類に応じた基準代謝速度で血漿2に移行するものと仮定されます。

  {Po}/Plasma1            Plasma1                   ---
  {Po}/Plasma2            Plasma2                   ---
  {Po}/Plasma3            Plasma3                   ---
  {Bi,Pb,Tl}/Plasma       Plasma1                1000
  {Hg}/Plasma1            Plasma1                1000
  {Hg}/Plasma2            Plasma1                1000
  {Po,Bi,Pb,Tl,Hg}/RBC    RBC                       ---
  {Au}/Blood1             Plasma1                1000
  {Au}/Blood2             Plasma1                1000

  {*}/C-bone-S            C-bone-S                  ---
  {*}/T-bone-S            T-bone-S                  ---
  {Pb}/Exch-C-bone-V      Plasma1               $(0.03 / 365)
  {Pb}/Exch-T-bone-V      Plasma1               $(0.18 / 365)
  {Pb}/Noch-C-bone-V      Plasma1               $(0.03 / 365)
  {Pb}/Noch-T-bone-V      Plasma1               $(0.18 / 365)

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

  {Po}/Other              Other                     ---
  {^Po}/Other             Plasma1               $(0.693 / 7)
  {*}/ST0                 Plasma1               $(0.693 / 7)
  {*}/ST1                 Plasma1               $(0.693 / 7)
  {*}/ST2                 Plasma1               $(0.693 / 7)
  {*}/Other1              Plasma1               $(0.693 / 7)
  {*}/Other2              Plasma1               $(0.693 / 7)

$endif

# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としてのポロニウム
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

# ICRP Publ.137 p.313 Para.653 / ラドン子孫元素としてのポロニウム
# > (653) ... For polonium, the transfer coefficients from plasma to
# > the added compartments are 2.1 d⁻¹ for Fat 1, 0.52 d⁻¹ for Fat 2, 0.0075 d⁻¹ for
# > Breast_g, and 0.0025 d⁻¹ for Breast_a, and the removal half-time from each of these
# > compartments to plasma is 7 d. ...
# > (653) ... ポロニウムについて、血漿から追加のコンパートメントへの移行係数は、Fat 1で2.1 d⁻¹、
# > Fat 2で0.52 d⁻¹、Breast_gで0.0075 d⁻¹、Breast_aで0.0025 d⁻¹であり、これらの各コンパートメント
# > から血漿への除去半減期は7日です。 ...

  Plasma1                 Other                    29.72        # fix
  Plasma1                 Fat1                      2.1
  Plasma1                 Fat2                      0.52
  Plasma1                 Breast_g                  0.0075
  Plasma1                 Breast_a                  0.0025
  Fat1                    Plasma1               $(0.693 / 7)    # Other→Plasma1
  Fat2                    Plasma1               $(0.693 / 7)    # Other→Plasma1
  Breast_g                Plasma1               $(0.693 / 7)    # Other→Plasma1
  Breast_a                Plasma1               $(0.693 / 7)    # Other→Plasma1

  # Publ.137 Para.484 問題 / Plasma1に入るべき？
  {Rn}/BloodA             Plasma1                1000
  {Rn}/BloodB             Plasma1                1000
  {Rn}/T-bone-V           Plasma1               $(0.03 / 365)
  {Rn}/C-bone-V           Plasma1               $(0.18 / 365)
# {Rn}/RedMarrow          RedMarrow                 ---         # dup
  {Rn}/Fat1               Plasma1               $(0.693 / 7)    # Other→Plasma1
  {Rn}/Fat2               Plasma1               $(0.693 / 7)    # Other→Plasma1
  {Rn}/Breast_g           Plasma1               $(0.693 / 7)    # Other→Plasma1
  {Rn}/Breast_a           Plasma1               $(0.693 / 7)    # Other→Plasma1
  {Rn}/Liver              Plasma1               $(0.693 / 7)    # Other→Plasma1
  {Rn}/Kidneys            Plasma1               $(0.693 / 7)    # Other→Plasma1
# {Rn}/Other              Plasma1               $(0.693 / 7)    # dup
