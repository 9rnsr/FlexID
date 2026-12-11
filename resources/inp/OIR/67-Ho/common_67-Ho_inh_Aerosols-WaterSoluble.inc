[include:common_67-Ho_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Inhaled particulate materials, Water-soluble forms

  $fr = 0.5
  $sr = 1
  $ss = 0.0015
  $fb = 0.07        # footnote*
  $sb = 0.02        # footnote*

$if parent
  ${Ho}/fA    = 2.5E-4
  ${Ho}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_67-Ho.inc]
[include:element_66-Dy.inc]
[include:element_65-Tb.inc]
[include:element_64-Gd.inc]
[include:element_63-Eu.inc]
[include:element_62-Sm.inc]
