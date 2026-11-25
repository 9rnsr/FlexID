[intake]
#---------------------+-------------------
# To                  | Transfer Coef.[%]
#---------------------+-------------------

# ICRP Publ.130 p.62 Table 3.1
# ICRP Publ.130 p.64 Para.98 & p.65 Fig.3.4 footnote
# > Rates shown alongside arrows are reference values in units of d⁻¹. It is assumed that 0.2% of
# > material deposited in the posterior nasal passage, pharynx, and larynx (ET2), bronchi (BB),
# > and bronchioles (bb) is retained in the airway wall (ETseq, BBseq, and bbseq, respectively).
# > 矢印と共に示された速度は、d⁻¹ を単位とする参照値である。後鼻腔、咽頭、喉頭(ET2)、気管支(BB)、
# > 細気管支(bb)に沈着した物質の0.2%が気道壁に滞留すると仮定する(それぞれETseq、BBseq、bbseq)。

  ET1-F                 $(      fr  *                 47.94% )
  ET2-F                 $(      fr  * (100% - 0.2%) * 25.82% )
  ETseq-F               $(      fr  *         0.2%  * 25.82% )
  BB-F                  $(      fr  * (100% - 0.2%) *  1.78% )
  BBseq-F               $(      fr  *         0.2%  *  1.78% )
  bb-F                  $(      fr  * (100% - 0.2%) *  1.10% )
  bbseq-F               $(      fr  *         0.2%  *  1.10% )
  ALV-F                 $(      fr  *                  5.32% )

  ET1-S                 $( (1 - fr) *                 47.94% )
  ET2-S                 $( (1 - fr) * (100% - 0.2%) * 25.82% )
  ETseq-S               $( (1 - fr) *         0.2%  * 25.82% )
  BB-S                  $( (1 - fr) * (100% - 0.2%) *  1.78% )
  BBseq-S               $( (1 - fr) *         0.2%  *  1.78% )
  bb-S                  $( (1 - fr) * (100% - 0.2%) *  1.10% )
  bbseq-S               $( (1 - fr) *         0.2%  *  1.10% )
  ALV-S                 $( (1 - fr) *                  5.32% )

  Environment           $(                     100% - 81.96% )
