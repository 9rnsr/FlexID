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

$if progeny

  {Cs}/Plasma             Plasma                    ---
  {Cs}/RBC                RBC                       ---

  {Cs}/C-bone-S           C-bone-S                  ---
  {Cs}/T-bone-S           T-bone-S                  ---

  {Cs}/Muscle             Muscle                    ---
  {Cs}/Liver              Liver                     ---
  {Cs}/Kidneys            Kidneys                   ---
  {Cs}/Spleen             Spleen                    ---
  {Cs}/Pancreas           Pancreas                  ---
  {Cs}/Skin               Skin                      ---
  {Cs}/Adipose            Adipose                   ---
  {Cs}/Brain              Brain                     ---
  {Cs}/Ht-wall            Ht-wall                   ---
  {Cs}/Lung-Tis           Lung-Tis                  ---
  {Cs}/R-marrow           R-marrow                  ---
  {Cs}/Cartilage          Cartilage                 ---
  {Cs}/St-conRe           St-conRe                  ---
  {Cs}/St-wall            St-wall                   ---
  {Cs}/SI-wall            SI-wall                   ---
  {Cs}/RC-wall            RC-wall                   ---
  {Cs}/LC-wall            LC-wall                   ---
  {Cs}/RS-wall            RS-wall                   ---

  {Cs}/Other1             Other1                    ---
  {Cs}/Other2             Other2                    ---

  {Cs}/Excreta(sweat)     Excreta(sweat)            ---

$endif
