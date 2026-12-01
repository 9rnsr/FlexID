[{Ir}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood1                Blood
  acc   Blood2                Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissue
  acc   ST0                   Other         # rapid turnover
  acc   ST1                   Other         # intermediate turnover
  acc   ST2                   Other         # slow turnover


[{Ir}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.193 Table 8.4
  Blood1                  SI-conRe                  4.0
  Blood1                  UB-con                   12
  Blood1                  Liver1                   12
  Blood1                  Kidneys1                  4.0
  Blood1                  Kidneys2                  2.0
  Blood1                  Blood2                   27
  Blood1                  ST0                      15
  Blood1                  ST1                      15
  Blood1                  ST2                       1.0
  Blood1                  C-bone-S                  2.0
  Blood1                  T-bone-S                  6.0
  Blood2                  Blood1                    0.693
  Liver1                  Blood1                    0.0231
  Liver1                  SI-conRe                  0.0462
  Liver1                  Liver2                    0.0693
  Liver2                  Blood1                    0.00693
  Kidneys1                UB-con                    0.139
  Kidneys2                Blood1                    0.00693
  ST0                     Blood1                    0.0693
  ST1                     Blood1                    0.00693
  ST2                     Blood1                    0.00095
  C-bone-S                Blood1                    0.0185
  T-bone-S                Blood1                    0.0185
  C-bone-S                C-bone-V                  0.00462
  T-bone-S                T-bone-V                  0.00462
  C-bone-V                Blood1                    0.0000821
  T-bone-V                Blood1                    0.000493

$if progeny

# ICRP Publ.137 p.195 Para.388
# > (388) Chain members addressed in the derivation of dose coefficients for isotopes
# > of iridium are isotopes of iridium, platinum, osmium, and rhenium.
# > (388) イリジウム同位体の線量係数を導出する際に考慮される崩壊系列の構成核種には、
# > イリジウム、白金、オスミウム、およびレニウムの同位体が含まれます。

# ICRP Publ.137 p.197 Para.394
# > (394) An osmium or platinum atom produced in vivo following intake of iridium is
# > assigned the model for these elements described above from its time of production.
# > This is straightforward for osmium and platinum atoms because their preceding
# > chain members are also members of the platinum group, and all members of this
# > group have the same model structure. Each compartment in the model for osmium
# > and platinum is identified with the iridium compartment with the same name.
# > (394) イリジウムの摂取に伴い生体内で生成されたオスミウム原子または白金原子には、
# > その生成時点から、前述したこれら元素のモデルが適用されます。オスミウム原子および
# > 白金原子の場合、この適用は単純明快です。なぜなら、それらの生成に至る崩壊系列上の
# > 先行核種もまた白金族元素に属しており、白金族元素はすべて同一のモデル構造を有している
# > からです。オスミウムおよび白金のモデルにおける各コンパートメントは、それらと同一名称を
# > 持つイリジウムのコンパートメントに対応するものとして定義されます。

  {Ir,Os}/Blood1          Blood1                    ---
  {Ir,Os}/Blood2          Blood2                    ---

  {Ir,Os}/C-bone-S        C-bone-S                  ---
  {Ir,Os}/T-bone-S        T-bone-S                  ---
  {Ir,Os}/C-bone-V        C-bone-V                  ---
  {Ir,Os}/T-bone-V        T-bone-V                  ---

  {Ir,Os}/Liver1          Liver1                    ---
  {Ir,Os}/Liver2          Liver2                    ---
  {Ir,Os}/Kidneys1        Kidneys1                  ---
  {Ir,Os}/Kidneys2        Kidneys2                  ---

  {Ir,Os}/ST0             ST0                       ---
  {Ir,Os}/ST1             ST1                       ---
  {Ir,Os}/ST2             ST2                       ---

$endif
