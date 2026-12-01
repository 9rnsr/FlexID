[{Sn}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys
  acc   Kidneys2              Kidneys
  acc   Other1                Other
  acc   Other2                Other


[{Sn}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.255 Table 27.3
  Blood                   UB-con                    1.8
  Blood                   RC-con                    0.2
  Blood                   T-bone-S                  0.6
  Blood                   C-bone-S                  0.6
  Blood                   Other1                    0.6
  Blood                   Other2                    1.0
  Blood                   Liver1                    0.075
  Blood                   Liver2                    0.025
  Blood                   Kidneys1                  0.05
  Blood                   Kidneys2                  0.05
  T-bone-S                Blood                     0.035
  C-bone-S                Blood                     0.035
  T-bone-S                T-bone-V                  0.035
  C-bone-S                C-bone-V                  0.035
  T-bone-V                Blood                     0.0035
  C-bone-V                Blood                     0.0035
  Liver1                  Blood                     0.0116
  Liver2                  Blood                     0.00077
  Kidneys1                UB-con                    0.139
  Kidneys2                Blood                     0.0116
  Other1                  Blood                     0.139
  Other2                  Blood                     0.0035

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

  {In}/Plasma             Blood                     ---
  {In}/Transferrin        Blood                  1000
  {In}/RBC                Blood                  1000

  {In}/BoneMarrow1        Blood                     1.39
  {In}/BoneMarrow2        Blood                     1.39
  {In}/Liver1             Liver1                    ---
  {In}/Liver2             Liver2                    ---
  {In}/Kidneys            Blood                     1.39

  {In}/ST0                Blood                     1.39
  {In}/ST1                Blood                     1.39
