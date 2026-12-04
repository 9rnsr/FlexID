[{Rn}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   RT-air                RT-air
  exc   Environment           ---
  acc   BloodA                Blood     # Arteria blood
  acc   BloodV                Blood     # Venous blood
  acc   T-bone-V              T-bone-V
  acc   C-bone-V              C-bone-V
  acc   RedMarrow             R-marrow
  acc   Fat1                  Adipose
  acc   Fat2                  Adipose
  acc   Breast_g              Breast    # grandular breast tissue
  acc   Breast_a              Breast    # adipose tissue
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Other                 Other


[{Rn}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.310 Table 12.3
# Environment             RT-air                    *       # 瞬時摂取で計算する
  RT-air                  Environment            2600
  BloodA                  Fat1                    261.6
  BloodA                  Fat2                     65.4
  BloodA                  Kidneys                1243
  BloodA                  Liver                   425.2
  BloodA                  T-bone-V                 58.9
  BloodA                  C-bone-V                 39.2
  BloodA                  RedMarrow               196.2
  BloodA                  Breast_g                  0.981
  BloodA                  Breast_a                  0.327
  BloodA                  Other                  4250
  Fat1                    BloodV                    4.52
  Fat2                    BloodV                    1.13
  Kidneys                 BloodV                 8523
  Liver                   BloodV                 1970
  T-bone-V                BloodV                  363.8
  C-bone-V                BloodV                   60.6
  RedMarrow               BloodV                   33.4
  Breast_g                BloodV                   97.3
  Breast_a                BloodV                    3.23
  Other                   BloodV                  259.5
  Other                   Liver                   107.2
  BloodV                  RT-air                 2419
  RT-air                  BloodA                 1043
# St-con                  SI-con                   20.57    # dup of HATM
  SI-con                  Liver                  5994
