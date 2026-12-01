[{Cd}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Pancreas              Pancreas
  acc   Muscle                Muscle
  acc   ST0                   Other
  acc   ST1                   Other


[{Cd}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.246 Table 26.3
  Plasma                  Liver                   180
  Plasma                  Kidneys                  12
  Plasma                  Pancreas                  9.00
  Plasma                  Muscle                    6.0
  Plasma                  RBC                       0.1
  Plasma                  ST0                     120
  Plasma                  ST1                      94.5
  Plasma                  UB-con                    1.5
  Plasma                  RC-con                    1.5
  Plasma                  T-bone-S                  0.45
  Plasma                  C-bone-S                  0.9
  Liver                   Plasma                    0.018
  Kidneys                 Plasma                    0.0008
  Pancreas                Plasma                    0.018
  Muscle                  Plasma                    0.0011
  RBC                     Plasma                    0.00833
  ST0                     Plasma                    0.5
  ST1                     Plasma                    0.017
  T-bone-S                Plasma                    0.0002
  C-bone-S                Plasma                    0.0002
  T-bone-S                T-bone-V                  0.00001
  C-bone-S                T-bone-V                  0.00001
  T-bone-V                Plasma                    0.000493
  C-bone-V                Plasma                    0.0000821
