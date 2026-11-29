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


[{Tl}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.346 Table 37.3
  Plasma                  Liver                    10
  Plasma                  Kidneys                  10
  Plasma                  RBC                       5
  Plasma                  T-bone-S                 15
  Plasma                  C-bone-S                 15
  Plasma                  Other                   140
  Plasma                  UB-con                    1.5
  Plasma                  RC-con                    3.5
  RBC                     Plasma                    3.7
  Liver                   Plasma                    2.5
  Kidneys                 Plasma                    2.5
  T-bone-S                Plasma                    2.5
  C-bone-S                Plasma                    2.5
  Other                   Plasma                    2.5

# ???
  {Bi}/Plasma             Plasma                    ---
  {Bi}/RBC                Plasma                 1000

  {Bi}/C-bone-S           C-bone-S                  ---
  {Bi}/T-bone-S           T-bone-S                  ---

  {Bi}/Liver1             Liver                     ---
  {Bi}/Liver2             Plasma                    2.5     # 移行元を自明でない軟組織とする
  {Bi}/Kidneys1           Kidneys                   ---
 #{Bi}/Kidneys2           ???????                   ---     # ???

  {Bi}/ST0                Plasma                    2.5     # 移行元を自明でない軟組織とする
  {Bi}/ST1                Plasma                    2.5     # 移行元を自明でない軟組織とする
  {Bi}/ST2                Plasma                    2.5     # 移行元を自明でない軟組織とする
