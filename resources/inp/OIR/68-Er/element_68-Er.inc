[{Er}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   C-marrow              C-marrow
  acc   T-marrow              T-marrow
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys
  acc   Kidneys2              Kidneys
  acc   Testes                Testes
  acc   Ovaries               Ovaries
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other


[{Er}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.141 p.40 Table 2.9
  Blood                   Liver1                    1.16
  Blood                   T-bone-S                  6.41
  Blood                   C-bone-S                  6.41
  Blood                   Kidneys1                  0.349
  Blood                   Kidneys2                  0.117
  Blood                   UB-con                    4.66
  Blood                   RC-con                    0.233
  Blood                   Testes                    0.00815
  Blood                   Ovaries                   0.00256
  Blood                   ST0                       9.98
  Blood                   ST1                       3.48
  Blood                   ST2                       0.466
  Liver1                  SI-conRe                  0.00231
  Liver1                  Liver2                    0.0208
  Liver2                  Blood                     0.0019
  T-bone-S                T-marrow                  0.000493
  T-bone-S                T-bone-V                  0.000247
  T-bone-V                T-marrow                  0.000493
  T-marrow                Blood                     0.0076
  C-bone-S                C-marrow                  0.0000821
  C-bone-S                C-bone-V                  0.0000411
  C-bone-V                C-marrow                  0.0000821
  C-marrow                Blood                     0.0076
  Kidneys1                UB-con                    0.099
  Kidneys2                Blood                     0.00139
  Testes                  Blood                     0.00038
  Ovaries                 Blood                     0.00038
  ST0                     Blood                     1.39
  ST1                     Blood                     0.00693
  ST2                     Blood                     0.000128
