[{Cd}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood
  acc   RBC                   Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   BoneMarrow            R-marrow      # for progeny of In
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Pancreas              Pancreas
  acc   Muscle                Muscle
  acc   ST0                   Other
  acc   ST1                   Other


[{Cd}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.151 p.246 Table 26.3
  Plasma                  Liver                   180
  Plasma                  Kidneys                  12
  Plasma                  Pancreas                  9.00
  Plasma                  Muscle                    6.0
  Plasma                  RBC                       0.1
  Plasma                  ST0                     120
# Plasma                  ST1                      94.5     # fix
  Plasma                  UB-con                    1.5
  Plasma                  RC-con                    1.5
  Plasma                  T-bone-S                  0.45
  Plasma                  C-bone-S                  0.9
  Liver                   Plasma                    0.018
  Kidneys                 Plasma                    0.0008
  Pancreas                Plasma                    0.018
  Muscle                  Plasma                    0.0011
  RBC                     Plasma                    0.00833
  ST0                     Plasma                    0.5
  ST1                     Plasma                    0.017
  T-bone-S                Plasma                    0.0002
  C-bone-S                Plasma                    0.0002
  T-bone-S                T-bone-V                  0.00001
  C-bone-S                T-bone-V                  0.00001
  T-bone-V                Plasma                    0.000493
  C-bone-V                Plasma                    0.0000821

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
  {In}/Transferrin        Plasma                 1000
  {In}/RBC                RBC                       ---

  {In}/BoneMarrow1        Plasma                    0.5
  {In}/BoneMarrow2        Plasma                    0.5
  {In}/Liver1             Plasma                    0.5
  {In}/Liver2             Plasma                    0.5
  {In}/Kidneys            Kidneys                   ---

  {In}/ST0                Plasma                    0.5
  {In}/ST1                Plasma                    0.5

  Plasma                  BoneMarrow                3.7
  BoneMarrow              Plasma                    0.017
  Plasma                  ST1                       90.8        # 質問書より
