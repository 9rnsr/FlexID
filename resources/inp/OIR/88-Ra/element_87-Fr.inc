# ICRP Publ.141 p.235 Para.564 / アクチニド子孫元素としてのフランシウムおよびアスタチン
# > (564) Radioisotopes of francium and astatine appearing in actinide chains considered
# > in this publication have short half-lives, and are assumed to decay at their site
# > of production in systemic tissues or blood.
# > (564) 本書で検討されるアクチニド壊変系列に現れるフランシウムおよびアスタチンの
# > 放射性同位体は半減期が短く、全身組織または血液中の生成部位において崩壊すると仮定されます。

# ICRP Publ.137 p.334 Para.717 / ラジウム子孫元素としてのフランシウムおよびアスタチン
# > (717) Radioisotopes of francium and astatine appearing in radium chains considered
# > in this publication have half-lives varying from less than 1 s to 22 min.
# > These short-lived radionuclides are assumed to decay at their sites of production in
# > systemic tissues and fluids.
# > (717) 本書で取り上げているラジウムの崩壊系列に現れるフランシウムおよびアスタチンの
# > 放射性同位体は、1秒未満から22分という範囲の半減期を有しています。これらの短寿命
# > 放射性核種は、全身の組織や体液中の生成部位において崩壊すると仮定されます。

[{Fr}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood


[{Fr}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

  {*}/Blood               Blood                     ---
  {*}/Plasma              Blood                  1000
  {Po}/Plasma1            Blood                  1000
  {Po}/Plasma2            Blood                  1000
  {Po}/Plasma3            Blood                  1000
  {*}/RBC                 Blood                  1000
