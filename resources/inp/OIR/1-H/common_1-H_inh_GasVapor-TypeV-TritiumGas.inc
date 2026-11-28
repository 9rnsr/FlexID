[include:common_1-H_parameter.inc]

[parameter]
  # ICRP Publ.134 p.20 Table 2.2 footnote§, footnote**

  ${H}/fA    = fA_MaxValueOfIng
  ${H}/fA_Re = fA_MaxValueOfIng


[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.134 p.20 Table 2.2 / Tritium gas, Absorption type V
# ICRP Publ.134 p.21 Para.23-34
  $Blood                   0.01%
  Environment             99.99%


[{H}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  exc   Environment           ---


[include:../share/common_HATM+UB.inc]

[include:element_1-H_HTO.inc]
