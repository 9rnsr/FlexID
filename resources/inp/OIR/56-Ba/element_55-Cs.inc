[{Cs}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Muscle                Muscle
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Spleen                Spleen
  acc   Pancreas              Pancreas
  acc   Skin                  Skin
  acc   Adipose               Adipose
  acc   Brain                 Brain
  acc   Ht-wall               Ht-wall
  acc   Lung-Tis              Lung-Tis
  acc   R-marrow              R-marrow
  acc   Cartilage             Cartilage
  acc   St-conRe              St-cont
  acc   St-wall               St-wall
  acc   SI-wall               SI-wall
  acc   RC-wall               RC-wall
  acc   LC-wall               LC-wall
  acc   RS-wall               RS-wall
  acc   Other1                Other
  acc   Other2                Other
  exc   Excreta(sweat)        ---


[{Cs}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.130 p.76 Table 3.4 & footnote
  St-conRe                SI-conRe                 20.57

# ICRP Publ.137 p.147 Table 6.3
  Plasma                  RBC                       1.8
  Plasma                  Muscle                   30.0
  Plasma                  Liver                    19.5
  Plasma                  Kidneys                  67.1
  Plasma                  Spleen                    5.30
  Plasma                  Pancreas                  1.77
  Plasma                  Skin                      4.42
  Plasma                  Adipose                   8.83
  Plasma                  Brain                     0.424
  Plasma                  Ht-wall                  14.1
  Plasma                  Lung-Tis                  4.42
  Plasma                  R-marrow                  5.3
  Plasma                  Cartilage                 3.0
  Plasma                  T-bone-S                  1.59
  Plasma                  C-bone-S                  1.06
  Plasma                  St-wall                   3.53
  Plasma                  St-conRe                  4.52
  Plasma                  SI-wall                  35.3
  Plasma                  SI-conRe                  1.05
  Plasma                  RC-wall                   5.65
  Plasma                  RC-con                    0.02
  Plasma                  LC-wall                   5.65
  Plasma                  RS-wall                   2.83
  Plasma                  Other1                    9.71
  Plasma                  Other2                    0.00353
  RBC                     Plasma                    0.257
  Muscle                  Plasma                    0.0751
  Liver                   Plasma                    2.14
  Liver                   SI-conRe                  0.113
  Kidneys                 UB-con                    1.68
  Kidneys                 Plasma                   31.9
  Spleen                  Plasma                    5.03
  Spleen                  Liver                     0.265
  Pancreas                Plasma                    1.68
  Pancreas                Liver                     0.0883
  Skin                    Plasma                    0.867
  Skin                    Excreta(sweat)            0.0159
  Adipose                 Plasma                    1.77
  Brain                   Plasma                    0.0848
  Ht-wall                 Plasma                    8.07
  Lung-Tis                Plasma                    1.47
  R-marrow                Plasma                    0.706
  Cartilage               Plasma                    0.2
  T-bone-S                Plasma                    0.212
  C-bone-S                Plasma                    0.212
  St-wall                 Plasma                    4.16
  St-wall                 Liver                     0.219
  St-wall                 St-conRe                  0.21
  SI-wall                 Plasma                    9.87
  SI-wall                 Liver                     0.519
  SI-wall                 SI-conRe                  0.21
  RC-wall                 Plasma                    6.86
  RC-wall                 Liver                     0.361
  RC-wall                 RC-con                    0.21
  LC-wall                 Plasma                    6.86
  LC-wall                 Liver                     0.361
  LC-wall                 LC-con                    0.21
  RS-wall                 Plasma                    6.86
  RS-wall                 Liver                     0.361
  RS-wall                 RS-con                    0.21
  Other1                  Plasma                    0.762
  Other2                  Plasma                    0.00141

# ICRP Publ.137 p.175 Para.353
# > (353) The radioactive progeny addressed in the derivation of dose coefficients for
# > radioisotopes of barium are isotopes of barium, caesium, lanthanum, and cerium.
# > (353) バリウムの放射性同位体の線量係数を導出する際に考慮される放射性娘核種は、
# > バリウム、セシウム、ランタン、およびセリウムの同位体です。

# ICRP Publ.137 p.176 Para.355
# > (355) A caesium atom produced in a soft tissue compartment of the barium model
# > is assumed to transfer to the plasma compartment of the characteristic model for
# > caesium at the rate 1000 d⁻¹, a default value used in this publication to describe rapid
# > biological transfer. Caesium produced in a bone volume compartment of the barium
# > model transfers to the central blood compartment at the rate of bone turnover.
# > Caesium produced in a bone surface compartment transfers to plasma at the rate
# > of removal from bone surface compartments given in the characteristic model for
# > caesium (0.212 d⁻¹). A caesium atom produced in the blood compartment of the
# > barium model is assumed to be produced in the plasma compartment of the characteristic
# > model for caesium.
# > (355) バリウムモデルの軟組織コンパートメントで生成されたセシウム原子は、セシウムに
# > 関する特性モデルの血漿コンパートメントへ、1000 d⁻¹の速度で移行すると仮定されます。
# > この値は、急速な生物学的移行を記述するために本報告書で用いられるデフォルト値です。
# > バリウムモデルの骨体積コンパートメントで生成されたセシウムは、骨代謝回転の速度で
# > 中心血液コンパートメントへ移行します。骨表面コンパートメントで生成されたセシウムは、
# > セシウムに関する特性モデルにおいて規定されている骨表面コンパートメントからの
# > 除去速度（0.212 d⁻¹）で、血漿へ移行します。バリウムモデルの血液コンパートメントで
# > 生成されたセシウム原子は、セシウムに関する特性モデルの血漿コンパートメントで
# > 生成されたものとみなされます。

  {Ba}/Plasma             Plasma                    ---

  {Ba}/C-bone-S           Plasma                    0.212
  {Ba}/T-bone-S           Plasma                    0.212
  {Ba}/Exch-C-bone-V      Plasma                $( 3% / 365)
  {Ba}/Exch-T-bone-V      Plasma                $(18% / 365)
  {Ba}/Noch-C-bone-V      Plasma                $( 3% / 365)
  {Ba}/Noch-T-bone-V      Plasma                $(18% / 365)

  {Ba}/ST0                Plasma                 1000
  {Ba}/ST1                Plasma                 1000
  {Ba}/ST2                Plasma                 1000
