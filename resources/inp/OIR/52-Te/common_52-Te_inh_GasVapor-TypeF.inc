[include:common_52-Te_parameter.inc]

[parameter]
  # ICRP Publ.137 p.72 Table 4.2 / All unspecified compounds, Abosorption Type F
  # ICRP Publ.137 p.73 Table 4.3 / Inhaled particulate materials, Absorption type F

  $fr = 1           # Table 4.3
  $sr = 50          # Table 4.3
  $ss = 0           # Table 4.3
  $fb = 0           # Table 4.3 footnote*
  $sb = 0           # Table 4.3 footnote*

$if parent
  ${Te}/fA    = 0.3
  ${Te}/fA_Re = fA_MaxValueOfIng    # Table 4.3 footnote¶
$else
  $fA    = fr * fA_MaxValueOfIng
  $fA_Re =      fA_MaxValueOfIng
$endif


[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.130 p.62 Para.92
# ICRP Publ.137 p.72 Table 4.2 / All unspecified compounds, Abosorption Type F
  ET1-F                 $(      fr  *                  0% )
  ET2-F                 $(      fr  * (100% - 0.2%) * 20% )
  ETseq-F               $(      fr  *         0.2%  * 20% )
  BB-F                  $(      fr  * (100% - 0.2%) * 10% )
  BBseq-F               $(      fr  *         0.2%  * 10% )
  bb-F                  $(      fr  * (100% - 0.2%) * 20% )
  bbseq-F               $(      fr  *         0.2%  * 20% )
  ALV-F                 $(      fr  *                 50% )

  ET1-S                 $( (1 - fr) *                  0% )
  ET2-S                 $( (1 - fr) * (100% - 0.2%) * 20% )
  ETseq-S               $( (1 - fr) *         0.2%  * 20% )
  BB-S                  $( (1 - fr) * (100% - 0.2%) * 10% )
  BBseq-S               $( (1 - fr) *         0.2%  * 10% )
  bb-S                  $( (1 - fr) * (100% - 0.2%) * 20% )
  bbseq-S               $( (1 - fr) *         0.2%  * 20% )
  ALV-S                 $( (1 - fr) *                 50% )


[include:../share/common_HRTM.inc]
[include:../share/common_HATM+UB.inc]

[include:element_54-Xe.inc]
[include:element_53-I.inc]
[include:element_52-Te.inc]
[include:element_51-Sb.inc]
