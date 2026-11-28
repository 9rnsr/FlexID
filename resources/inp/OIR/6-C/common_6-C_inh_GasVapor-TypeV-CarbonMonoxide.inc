[include:common_6-C_parameter.inc]

[parameter]
  # ICRP Publ.134 p.52 Table 3.2 footnote§, footnote**

  ${C}/fA    = fA_MaxValueOfIng
  ${C}/fA_Re = fA_MaxValueOfIng


[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.134 p.52 Table 3.2 / Carbon monoxide, Absorption type V
# ICRP Publ.134 p.52 Para.86
  $Blood                  40%
  Environment             60%


[{C}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  exc   Environment           ---


[include:../share/common_HATM+UB.inc]

[include:element_6-C_CO.inc]
