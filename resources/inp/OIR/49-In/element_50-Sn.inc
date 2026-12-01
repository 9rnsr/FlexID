[{Sn}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys
  acc   Kidneys2              Kidneys
  acc   Other1                Other
  acc   Other2                Other


[{Sn}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.255 Table 27.3
  Blood                   UB-con                    1.8
  Blood                   RC-con                    0.2
  Blood                   T-bone-S                  0.6
  Blood                   C-bone-S                  0.6
  Blood                   Other1                    0.6
  Blood                   Other2                    1.0
  Blood                   Liver1                    0.075
  Blood                   Liver2                    0.025
  Blood                   Kidneys1                  0.05
  Blood                   Kidneys2                  0.05
  T-bone-S                Blood                     0.035
  C-bone-S                Blood                     0.035
  T-bone-S                T-bone-V                  0.035
  C-bone-S                C-bone-V                  0.035
  T-bone-V                Blood                     0.0035
  C-bone-V                Blood                     0.0035
  Liver1                  Blood                     0.0116
  Liver2                  Blood                     0.00077
  Kidneys1                UB-con                    0.139
  Kidneys2                Blood                     0.0116
  Other1                  Blood                     0.139
  Other2                  Blood                     0.0035
