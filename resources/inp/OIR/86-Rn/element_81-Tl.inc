# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としてのタリウム
# > (652) The radon isotopes addressed in this publication as parent radionuclides are
# > 222Rn, 220Rn, and 219Rn. Their radioactive progeny considered in the determination
# > of dose coefficients are isotopes of lead, polonium, bismuth, and thallium. The systemic
# > models for these elements as radon progeny are modifications of their models
# > as lead progeny, described in Section 9. ...
# > (652) 本書において親放射性核種として取り扱うラドン同位体は、222Rn、220Rn、および219Rnです。
# > 線量係数の決定に際して考慮される、これらの放射性娘核種には、鉛、ポロニウム、ビスマス、
# > およびタリウムの同位体が含まれます。ラドン娘核種としてのこれらの元素に関する体内動態モデルは、
# > 第9節で記述されている「鉛の娘核種としてのモデル」を修正したものです。...

# ICRP Publ.137 p.229 Para.481 / 鉛子孫元素としてのタリウム
# > (481) The following systemic model is applied to thallium produced in vivo following
# > intake of lead. ...
# > (481) 鉛摂取後に体内で生成されるタリウムには、以下の全身モデルが適用されます。 ...

[{Tl}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Other                 Other

# 作成者注：Publ.151で示された親としてのタリウムのモデルに対して追加

  acc   RedMarrow             R-marrow
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   Skin                  Skin
  acc   Spleen                Spleen

# progeny of Rn
  acc   Fat1                  Adipose
  acc   Fat2                  Adipose
  acc   Breast_g              Breast    # grandular breast tissue
  acc   Breast_a              Adipose   # adipose tissue


[{Tl}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.229 Para.481 / 鉛子孫元素としてのタリウム
# > (481) ... Thallium leaves the central blood compartment (plasma) at the
# > rate 200 d⁻¹ (corresponding to a half-time of 5 min) and is distributed as follows:
# > 2.5% to red blood cells, 0.75% to urinary bladder contents, 1.75% to right colon
# > contents, 5% to kidneys, 5% to liver, 2.5% to skin, 1.5% to red marrow, 0.2% to
# > spleen, 0.3% to testes, 0.1% to ovaries, 7.5% to trabecular bone surfaces, 7.5% to
# > cortical bone surfaces, and 65.4% to remaining soft tissues (other). ...
# > (481) ... タリウムは中心血液区画（血漿）から200 d⁻¹（半減期5分に相当）の速度で排出され、
# > 以下のように分布します：
# > 赤血球に2.5%、膀胱内容物に0.75%、右結腸内容物に1.75%、腎臓に5%、肝臓に5%、皮膚に2.5%、
# > 赤色骨髄に1.5%、脾臓に0.2%、精巣に0.3%、卵巣に0.1%、海綿骨表面に7.5%、皮質骨表面に7.5%、
# > 残りの軟部組織（その他）に65.4%。 ...
# > ... Thallium returns from red blood cells to plasma at the rate 3.7 d⁻¹, and from
# > tissue compartments to plasma at the rate 2.5 d⁻¹.
# > ... タリウムは、赤血球から血漿へは3.7 d⁻¹の速度で戻り、組織コンパートメントから
# > 血漿へは2.5 d⁻¹の速度で戻ります。 ...

# 作成者注：
#   Publ.137で示されている移行係数の設定値は、Publ.151で示された親としての
#   タリウムのモデルにおけるPlasmaと軟組織Otherの間の流量を、追加された
#   5つのコンパートメントに分配する形になっている。

  Plasma                  Liver                 $(200 *  5%)
  Plasma                  Kidneys               $(200 *  5%)
  Plasma                  RBC                   $(200 *  2.5%)
  Plasma                  T-bone-S              $(200 *  7.5%)
  Plasma                  C-bone-S              $(200 *  7.5%)
 #Plasma                  Other                 $(200 * 70%)    # == 140    # fix
 #Plasma                  Other                 $(200 * 65.4%)  # == 130.8  # fix2
  Plasma                  RedMarrow             $(200 *  1.5%)
  Plasma                  Skin                  $(200 *  2.5%)
  Plasma                  Spleen                $(200 *  0.2%)
  Plasma                  Testes                $(200 *  0.3%)
  Plasma                  Ovaries               $(200 *  0.1%)
  Plasma                  UB-con                $(200 *  0.75%)
  Plasma                  RC-con                $(200 *  1.75%)
  RBC                     Plasma                    3.7
  Liver                   Plasma                    2.5
  Kidneys                 Plasma                    2.5
  T-bone-S                Plasma                    2.5
  C-bone-S                Plasma                    2.5
  Other                   Plasma                    2.5
  RedMarrow               Plasma                    2.5
  Skin                    Plasma                    2.5
  Spleen                  Plasma                    2.5
  Testes                  Plasma                    2.5
  Ovaries                 Plasma                    2.5

# ICRP Publ.137 p.229 Para.481 / 鉛子孫元素としてのタリウム
# > (481) ... Kidneys and liver are identified with Kidneys 2 and Liver 1, respectively,
# > in the model for lead (Fig. 9.1). ...
# > (481) ... 腎臓と肝臓は、鉛のモデル（図9.1）において、それぞれ腎臓2と肝臓1に相当します。 ...
# > ... Thallium produced by radioactive
# > decay in a blood compartment that is not identifiable with a blood compartment of
# > the thallium model is assumed to transfer to plasma at the rate 1000 d⁻¹. Thallium
# > produced in a soft tissue compartment not identifiable with a compartment of the
# > thallium model is assumed to transfer to plasma at the rate 2.5 d⁻¹. Thallium produced
# > in a compartment of cortical or trabecular bone volume is assumed to transfer
# > to plasma at the reference turnover rate of that bone type.
# > ... タリウムモデルの血液コンパートメントと識別できない血液コンパートメント内で
# > 放射性崩壊によって生成されたタリウムは、1000 d⁻¹の速度で血漿に移行すると仮定されます。
# > タリウムモデルのコンパートメントと識別できない軟部組織コンパートメントで生成された
# > タリウムは、2.5 d⁻¹の速度で血漿に移行すると仮定されます。皮質骨または海綿骨の
# > 体積コンパートメントで生成されたタリウムは、その骨の種類に応じた基準代謝速度で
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

  {Po,Bi,Pb}/Liver1       Liver                     ---
  {Po,Bi,Pb}/Liver2       Plasma                    2.5
  {Tl,Hg,Au}/Liver        Liver                     ---
  {Po,Bi,Pb}/Kidneys1     Plasma                    2.5
  {Po,Bi,Pb}/Kidneys2     Kidneys                   ---
  {Tl}/Kidneys            Kidneys                   ---
  {Hg,Au}/Kidneys         Plasma                    2.5
  {*}/RedMarrow           RedMarrow                 ---
  {*}/Testes              Testes                    ---
  {*}/Ovaries             Ovaries                   ---
  {*}/Skin                Skin                      ---
  {*}/Spleen              Spleen                    ---

  {Tl}/Other              Other                     ---
  {^Tl}/Other             Plasma                    2.5
  {*}/ST0                 Plasma                    2.5
  {*}/ST1                 Plasma                    2.5
  {*}/ST2                 Plasma                    2.5
  {*}/Other1              Plasma                    2.5
  {*}/Other2              Plasma                    2.5

# ICRP Publ.137 p.312 Para.652 / ラドン子孫元素としてのタリウム
# > (652) ... The model structure for each element as a
# > lead progeny is modified by adding four compartments represented explicitly in the
# > systemic model for radon (Fig. 12.2): Fat 1, Fat 2, Breast_g, and Breast_a. Each of
# > these compartments is assumed to exchange the element with its central blood compartment
# > (plasma). For bismuth or lead, the added compartments are assumed to
# > have been part of the intermediate-term compartment of other soft tissues (ST1) in
# > the model for the element as a progeny of lead. For polonium or thallium, the added
# > compartments are assumed to have been part of the single compartment representing
# > remaining soft tissue (also called `ST1' in the following) in the model for the element
# > as a progeny of lead. For each of the four elements, the rate of transfer from plasma
# > to an added compartment reflects the percentage of cardiac output received by the
# > tissue relative to the portion of cardiac output received by all compartments of other
# > soft tissues in the model for the element as a progeny of lead; the transfer coefficient
# > from plasma to ST1 is reduced by the sum of the transfer coefficients from plasma to
# > the added compartments; and the removal half-time from each added compartment
# > to plasma is the removal half-time from ST1 to plasma.
# > (652) ... 鉛の娘核種としての各元素のモデル構造は、ラドンの体内動態モデル(図12.2)において
# > 明示的に示されている4つのコンパートメント(Fat 1、Fat 2、Breast_g、およびBreast_a)を
# > 追加することによって修正されます。これらの各コンパートメントは、中心血液コンパートメント(血漿)
# > との間で当該元素を交換すると仮定されます。ビスマスまたは鉛の場合、追加されたコンパートメントは、
# > 「鉛の娘核種としてのモデル」における「その他の軟組織の中期コンパートメント(ST1)」の一部で
# > あったものと仮定されます。ポロニウムまたはタリウムの場合、追加されたコンパートメントは、
# > 「鉛の娘核種としてのモデル」において「その他の軟組織」全体を表す単一のコンパートメント
# > (以下、同様に「ST1」と呼ぶ)の一部であったものと仮定されます。これら4つの元素のそれぞれに
# > ついて、血漿から追加コンパートメントへの移行速度は、「鉛の娘核種としてのモデル」において
# > 「その他の軟組織」のすべてのコンパートメントが受け取る心拍出量の割合に対する、当該組織が
# > 受け取る心拍出量の割合を反映しています。また、血漿からST1への移行係数は、血漿から
# > 追加コンパートメントへの各移行係数の合計分だけ低減されます。さらに、各追加コンパートメントから
# > 血漿への除去半減期は、ST1から血漿への除去半減期と同一です。

# ICRP Publ.137 p.313 Para.653 / ラドン子孫元素としてのタリウム
# > (653) ... For thallium, the transfer coefficients from plasma to
# > the added compartments are 8.4 d⁻¹ for Fat 1, 2.1 d⁻¹ for Fat 2, 0.03 d⁻¹ for
# > Breast_g, and 0.01 d⁻¹ for Breast_a, and the removal half-time from each of these
# > compartments to plasma is 6.65 h (transfer coefficient 2.5 d⁻¹).
# > (653) ... タリウムについて、血漿から追加のコンパートメントへの移行係数は、
# > Fat 1で8.4 d⁻¹、Fat 2で2.1 d⁻¹、Breast_gで0.03 d⁻¹、Breast_aで0.01 d⁻¹であり、これらの
# > 各コンパートメントから血漿への除去半減期は6.65時間(移行係数2.5 d⁻¹)です。

  Plasma                  Other                   120.26        # fix2, (200 * 65.4%) - (8.4 + 2.1 + 0.03 + 0.01)
  Plasma                  Fat1                      8.4
  Plasma                  Fat2                      2.1
  Plasma                  Breast_g                  0.03
  Plasma                  Breast_a                  0.01
  Fat1                    Plasma                    2.5         # Other→Plasma
  Fat2                    Plasma                    2.5         # Other→Plasma
  Breast_g                Plasma                    2.5         # Other→Plasma
  Breast_a                Plasma                    2.5         # Other→Plasma

  {Rn}/BloodA             Plasma                 1000
  {Rn}/BloodB             Plasma                 1000
  {Rn}/T-bone-V           Plasma                $(0.03 / 365)
  {Rn}/C-bone-V           Plasma                $(0.18 / 365)
# {Rn}/RedMarrow          RedMarrow                 ---         # dup
  {Rn}/Fat1               Plasma                    2.5         # Other→Plasma
  {Rn}/Fat2               Plasma                    2.5         # Other→Plasma
  {Rn}/Breast_g           Plasma                    2.5         # Other→Plasma
  {Rn}/Breast_a           Plasma                    2.5         # Other→Plasma
  {Rn}/Liver              Liver                     2.5         # Other→Plasma
  {Rn}/Kidneys            Kidneys                   2.5         # Other→Plasma
# {Rn}/Other              Plasma                    2.5         # dup
