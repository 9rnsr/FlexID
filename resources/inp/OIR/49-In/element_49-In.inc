[{In}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   Transferrin           Blood
  acc   RBC                   Blood
  acc   BoneMarrow1           R-marrow
  acc   BoneMarrow2           R-marrow
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys               Kidneys
  acc   ST0                   Other
  acc   ST1                   Other


[{In}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.255 Table 27.3
  Plasma                  Transferrin              83
  Plasma                  RBC                       0.415
  RBC                     Plasma                    0.0554
  Transferrin             BoneMarrow1               0.316
  Transferrin             Liver1                    0.253
  Transferrin             ST0                       0.427
  Transferrin             ST1                       0.586
  BoneMarrow1             Transferrin               1.10
  BoneMarrow1             BoneMarrow2               0.475
  BoneMarrow2             BoneMarrow1               0.00831
  Liver1                  Transferrin               0.475
  Liver1                  SI-conRe                  0.110
  Liver1                  Liver2                    0.554
  Liver2                  Liver1                    0.00831
  ST0                     Plasma                    2.37
  ST1                     Plasma                    0.00475
  Plasma                  Kidneys                   1.66
  Kidneys                 Plasma                    0.0166
  Kidneys                 UB-con                    0.0268
