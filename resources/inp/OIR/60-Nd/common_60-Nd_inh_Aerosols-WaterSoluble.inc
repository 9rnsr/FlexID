[include:common_60-Nd_parameter.inc]

[parameter]
  # ICRP Publ.141 p.31 Table 2.4 / Inhaled particulate materials, Water-soluble forms

  $fr = 0.5
  $sr = 1
  $ss = 0.0015
  $fb = 0.07        # footnote*
  $sb = 0.02        # footnote*

$if parent
  ${Nd}/fA    = 2.5E-4
  ${Nd}/fA_Re = fA_MaxValueOfIng    # footnote**
$else
  ${*}/fA     = fr * fA_MaxValueOfIng
  ${*}/fA_Re  =      fA_MaxValueOfIng
$endif


[include:../share/common_intake_inh_Aerosols.inc]

[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_62-Sm.inc]
[include:element_61-Pm.inc]
[include:element_60-Nd.inc]
[include:element_59-Pr.inc]
[include:element_58-Ce.inc]
[include:element_57-La.inc]
