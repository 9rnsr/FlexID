[{Po}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma1               Blood
  acc   Plasma2               Blood
  acc   Plasma3               Blood
  acc   RBC                   Blood
  mix   BoneSurface           ---           # ICRP Publ.137 p.289 Para.605
  acc   BoneSurface-C         C-bone-S      # ICRP Publ.137 p.289 Para.605
  acc   BoneSurface-T         T-bone-S      # ICRP Publ.137 p.289 Para.605
  acc   RedMarrow             R-marrow
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys
  acc   Kidneys2              Kidneys
  acc   Skin                  Skin
  acc   Spleen                Spleen
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   Other                 Other
  exc   Excreta               ---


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
  Plasma1                 Other                    32.35
  Plasma3                 Plasma1                   0.099
  RBC                     Plasma1                   0.099
  Liver1                  SI-conRe                  0.139
  Liver2                  Plasma1                   0.099
  Kidneys1                UB-con                    0.173
  Kidneys2                Plasma1                   0.099
  Skin                    Plasma1                   0.00693
  Skin                    Excreta                   0.00693
  RedMarrow               Plasma1                   0.099
  BoneSurface             BoneSurface-C            50%      # ICRP Publ.137 p.289 Para.605
  BoneSurface             BoneSurface-T            50%      # ICRP Publ.137 p.289 Para.605
  BoneSurface-C           Plasma1                   0.0231  # ICRP Publ.137 p.289 Para.605
  BoneSurface-T           Plasma1                   0.0231  # ICRP Publ.137 p.289 Para.605
  Spleen                  Plasma1                   0.099
  Testes                  Plasma1                   0.0139
  Ovaries                 Plasma1                   0.0139
  Other                   Plasma1                   0.099

# ICRP Publ.137 p.231 Para.484
# > (484) The systemic model for polonium as a member of a lead chain is the same as
# > the systemic model applied in this publication to polonium as a parent radionuclide
# > (Section 11), except that no distinction is made in the progeny model between
# > polonium entering blood from the respiratory and alimentary tracts (see the description
# > of the more detailed absorption model for polonium as a parent in Section
# > 11.2.3). With reference to the transfer coefficients for polonium as a parent listed
# > in Table 11.3, polonium as a progeny transferred to blood from either the respiratory
# > or alimentary tract is assigned to Plasma 2. Polonium produced in a blood compartment
# > that is not identifiable with a blood compartment of the polonium model is
# > assumed to transfer to Plasma 2 in the polonium model (Fig. 11.1) at the rate
# > 1000 d⁻¹. Polonium produced in a soft tissue compartment not identifiable with a
# > compartment of the polonium model is assumed to move to Plasma 2 with a halftime
# > of 7 d. Polonium produced in a compartment of cortical or trabecular bone
# > volume is assumed to transfer to Plasma 2 at the reference rate of turnover of that
# > bone type.
# > (484) 鉛系列の一員としてのポロニウムの全身モデルは、本書で親核種としてのポロニウムに
# > 適用されている全身モデル（第11節）と同じである。ただし、子孫核種モデルでは、呼吸器系と
# > 消化器系から血液に入るポロニウムを区別しない点が異なる（親核種としてのポロニウムのより
# > 詳細な吸収モデルについては、第11.2.3節を参照）。表11.3に列挙されている親核種としての
# > ポロニウムの移行係数を参照し、呼吸器系または消化器系から血液に移行する子孫核種としての
# > ポロニウムは、血漿2に割り当てられる。ポロニウムモデルの血液コンパートメントと識別できない
# > 血液コンパートメントで生成されたポロニウムは、ポロニウムモデル（図11.1）において、
# > 1000 d⁻¹の速度で血漿2に移行すると仮定される。ポロニウムモデルのコンパートメントと
# > 識別できない軟部組織コンパートメントで生成されたポロニウムは、7日の半減期で血漿2へ
# > 移行すると仮定されます。皮質骨または海綿骨の容積コンパートメントで生成されたポロニウムは、
# > その骨の種類の基準代謝率で血漿2へ移行すると仮定されます。

  {Bi}/Plasma             Plasma2                1000
  {Bi}/RBC                RBC                       ---

  {Bi}/C-bone-S           Plasma2                   0.099       # = ln(2)/7 ≒ Other→Plasma1
  {Bi}/T-bone-S           Plasma2                   0.099       # = ln(2)/7 ≒ Other→Plasma1

  {Bi}/Liver1             Liver1                    ---
  {Bi}/Liver2             Liver2                    ---
  {Bi}/Kidneys1           Kidneys1                  ---
  {Bi}/Kidneys2           Kidneys2                  ---

  {Bi}/ST0                Plasma2                   0.099       # = ln(2)/7 ≒ Other→Plasma1
  {Bi}/ST1                Plasma2                   0.099       # = ln(2)/7 ≒ Other→Plasma1
  {Bi}/ST2                Plasma2                   0.099       # = ln(2)/7 ≒ Other→Plasma1
