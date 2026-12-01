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

$if progeny

# ICRP Publ.151 p.255 Para.521
# > (521) Progeny of indium addressed in this publication are radioisotopes of indium,
# > tin, and cadmium. The model for indium as a parent is applied to indium produced by
# > decay of another indium isotope. The models for tin and cadmium as progeny of
# > indium are expansions of the characteristic models for these elements with added
# > compartments and associated transfer coefficients needed to solve the linked biokinetic
# > models for chains headed by indium (see Annex B). If produced in a compartment not
# > explicitly named in the progeny’s model (an ambiguous compartment), the progeny is
# > assumed to transfer at a specified rate to the central blood compartment of its characteristic
# > biokinetic model, and to follow that model thereafter. The following transfer
# > rates to the central blood compartment are assigned to tin or cadmium produced in an
# > ambiguous compartment: 1000 d⁻¹ if produced in a blood compartment; and at the
# > following element-specific rates if produced in any other ambiguous compartment: tin,
# > 1.39 d⁻¹; and cadmium, 0.5 d⁻¹. Other transfers added to the characteristic model for
# > cadmium are blood to red marrow=3.7 d⁻¹, and red marrow to blood=0.017 d⁻¹.
# > (521) 本書で扱うインジウムの娘核種には、インジウム、スズ、およびカドミウムの放射性同位体が
# > 含まれます。親核種としてのインジウムに関するモデルは、他のインジウム同位体の崩壊によって
# > 生成されるインジウムに対しても適用されます。インジウムの娘核種であるスズおよびカドミウムの
# > モデルは、それぞれの元素固有のモデルを拡張したものです。これには、インジウムを起点とする
# > 崩壊系列の生物学的動態モデルを解くために必要なコンパートメントと、それに関連する移行係数が
# > 追加されています（付録Bを参照）。娘核種が、その固有モデルにおいて明示的に指定されていない
# > コンパートメント（「曖昧なコンパートメント」と呼ぶ）で生成された場合、その娘核種は、
# > 所定の速度で、その元素固有の生物学的動態モデルにおける中心的な血液コンパートメントへ移行し、
# > その後はそのモデルに従うものと仮定されます。曖昧なコンパートメントからの移行速度は、
# > スズについては1.39 d⁻¹、カドミウムについては0.5 d⁻¹です。カドミウムの固有モデルに追加された
# > その他の移行経路は、血液から赤色骨髄へが3.7 d⁻¹、赤色骨髄から血液へが0.017 d⁻¹です。

  {In}/Plasma             Plasma                    ---
  {In}/Transferrin        Transferrin               ---
  {In}/RBC                RBC                       ---

  {In}/BoneMarrow1        BoneMarrow1               ---
  {In}/BoneMarrow2        BoneMarrow2               ---
  {In}/Liver1             Liver1                    ---
  {In}/Liver2             Liver2                    ---
  {In}/Kidneys            Kidneys                   ---

  {In}/ST0                ST0                       ---
  {In}/ST1                ST1                       ---

$endif
