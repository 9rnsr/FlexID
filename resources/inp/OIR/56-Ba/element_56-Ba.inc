[{Ba}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
# acc   RBC                   Blood         # Fig.7.1に描かれているが数値はない。
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   Exch-C-bone-V         C-bone-V
  acc   Exch-T-bone-V         T-bone-V
  acc   Noch-C-bone-V         C-bone-V
  acc   Noch-T-bone-V         T-bone-V
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other


[{Ba}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.175 Table 7.3
# Plasma                  RBC                       ???     # Fig.7.1に描かれているが数値はない。
# RBC                     Plasma                    ???     # Fig.7.1に描かれているが数値はない。
  Plasma                  UB-con                    2.24
  Plasma                  RC-con                   20.16
  Plasma                  T-bone-S                  9.72
  Plasma                  C-bone-S                  7.78
  Plasma                  ST0                      23.0
  Plasma                  ST1                       7.0
  Plasma                  ST2                       0.14
  T-bone-S                Plasma                    0.578
  T-bone-S                Exch-T-bone-V             0.116
  C-bone-S                Plasma                    0.578
  C-bone-S                Exch-C-bone-V             0.116
  ST0                     Plasma                    7.67
  ST1                     Plasma                    0.693
  ST2                     Plasma                    0.00038
  Exch-T-bone-V           T-bone-S                  0.0097
  Exch-T-bone-V           Noch-T-bone-V             0.0042
  Exch-C-bone-V           C-bone-S                  0.0097
  Exch-C-bone-V           Noch-C-bone-V             0.0042
  Noch-C-bone-V           Plasma                    0.0000821
  Noch-T-bone-V           Plasma                    0.000493
