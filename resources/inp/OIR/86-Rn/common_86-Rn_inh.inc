[include:common_86-Rn_parameter.inc]

[parameter]
  ${*}/fA     = fA_MaxValueOfIng
  ${*}/fA_Re  = fA_MaxValueOfIng


[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.130 p.75 Fig.3.6
  RT-air                  100.0%


[include:../share/common_HATM+UB.inc]

[include:element_86-Rn.inc]
[include:element_84-Po.inc]
[include:element_83-Bi.inc]
[include:element_82-Pb.inc]
[include:element_81-Tl.inc]
