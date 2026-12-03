[{Re}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
  acc   C-bone-V              C-bone-V
  acc   T-bone-V              T-bone-V
  acc   S-glands              S-glands
  acc   OralcavityRe          O-cavity
  acc   Oesophagus-sRe        Oesophag-s
  acc   St-conRe              St-cont
  acc   St-wall               St-wall
  acc   RC-wall               RC-wall
  acc   Thyroid1              Thyroid
  acc   Thyroid2              Thyroid
  acc   Liver1                Liver
  acc   Liver2                Liver
  acc   Kidneys1              Kidneys       # Urinary path
  acc   Kidneys2              Kidneys       # Other kidney tissues
  acc   ST0                   Other
  acc   ST1                   Other
  acc   ST2                   Other


[{Re}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.130 p.76 Table 3.4
# ICRP Publ.130 p.77 Para.143
# ICRP Publ.151 p.289 Fig.32.1
  OralcavityRe            Oesophagus-sRe          720
  Oesophagus-sRe          St-conRe               2160
  St-conRe                SI-conRe                 20.57

# ICRP Publ.151 p.290 Table 32.3
  Blood                   Thyroid1                  7.0
  Blood                   ST0                      71.88
  Blood                   ST1                       3.0
  Blood                   ST2                       0.18
  Blood                   UB-con                    1.7
  Blood                   S-glands                  2.6
  Blood                   St-wall                   4.3
  Blood                   Kidneys1                  0.7
  Blood                   Kidneys2                  0.04
  Blood                   Liver1                    4.5
  Blood                   RC-wall                   3.4
  Blood                   T-bone-S                  0.35
  Blood                   C-bone-S                  0.35
  Thyroid1                Blood                   100
  Thyroid1                Thyroid2                  1.0
  Thyroid2                Blood                     1.0
  ST0                     Blood                    50
  ST1                     Blood                     0.462
  ST2                     Blood                     0.0347
  S-glands                OralcavityRe             50
  St-wall                 St-conRe                 50
  Kidneys1                UB-con                    8.32
  Kidneys2                Blood                     0.0347
  Liver1                  Blood                     8.234
  Liver1                  Liver2                    0.0832
  Liver2                  Blood                     0.0347
  RC-wall                 RC-con                    1.39
  T-bone-S                Blood                     0.457
  T-bone-S                T-bone-V                  0.00462
  C-bone-S                Blood                     0.457
  C-bone-S                C-bone-V                  0.00462
  T-bone-V                Blood                     0.000493
  C-bone-V                Blood                     0.0000821

# ICRP Publ.137 p.195 Para.388
# > (388) Chain members addressed in the derivation of dose coefficients for isotopes
# > of iridium are isotopes of iridium, platinum, osmium, and rhenium.
# > (388) イリジウム同位体の線量係数を導出する際に考慮される崩壊系列の構成核種には、
# > イリジウム、白金、オスミウム、およびレニウムの同位体が含まれます。

# ICRP Publ.137 p.197 Para.395
# > (395) Rhenium is a member of Group VIIA of the periodic table and exhibits
# > chemical and biokinetic properties remarkably close to those of the adjacent Group
# > VIIA element technetium (Durbin et al., 1957; Deutsch et al., 1986; Yanaga et al.,
# > 1996, Dadachova et al., 2002; Zuckier et al., 2004). Rhenium and technetium presumably
# > become covalently bound with oxide ions to form the structurally similar
# > anions perrhenate (ReO₄⁻) and pertechnetate (TcO₄⁻) in the body and in many
# > environment settings. These two anions have important medical applications as
# > close physiological analogues of iodide, with the important exception that there is
# > little, if any, organic binding of perrhenate or pertechnetate in the thyroid. The
# > systemic biokinetic model applied in this publication to technetium as a member
# > of ruthenium chains (see Section 2) is also applied to rhenium as a member of iridium
# > chains.
# > (395) レニウムは周期表の第VIIA族に属する元素であり、その化学的性質および生体内動態は、
# > 同じく第VIIA族に属する隣接元素のテクネチウムと極めて類似しています（Durbin et al., 1957;
# > Deutsch et al., 1986; Yanaga et al., 1996; Dadachova et al., 2002; Zuckier et al., 2004）。
# > レニウムとテクネチウムは、生体内や多くの環境条件下において、酸化物イオンと共有結合を形成し、
# > 構造的に類似したアニオンである過レニウム酸イオン（ReO₄⁻）および過テクネチウム酸イオン（TcO₄⁻）に
# > なると考えられています。これら2つのアニオンは、ヨウ化物イオンの生理学的な類似体として
# > 重要な医学的応用を持ちます。ただし、甲状腺において、過レニウム酸イオンや過テクネチウム酸イオンが
# > 有機結合を形成することはほとんどないという重要な相違点があります。本稿において、
# > ルテニウム系列の構成要素としてテクネチウムに適用した全身生体内動態モデルは、イリジウム系列の
# > 構成要素であるレニウムに対しても同様に適用されます（第2節を参照）。

# ICRP Publ.137 p.38 Para.79
# > (79) ... Technetium atoms produced in compartments of other soft tissues
# > of the ruthenium model are assumed to transfer to blood at the rate 0.462 d⁻¹, the
# > highest transfer coefficient from a compartment of other soft tissues to blood in the
# > technetium model, excluding a rapid-turnover compartment representing extracellular
# > fluid. ...
# > (79) ... ルテニウムモデルのその他の
# > 軟組織コンパートメント内で生成されたテクネチウム原子は、0.462 d⁻¹の速度で血液へ移行すると
# > 仮定されます。この値は、細胞外液を表す急速代謝コンパートメントを除外した場合、
# > テクネチウムモデルにおいて、その他の軟組織コンパートメントから血液への移行係数としては
# > 最大のものです。...

  {Ir,Os}/Blood1          Blood                     ---
  {Ir,Os}/Blood2          Blood                  1000

  {Ir,Os}/C-bone-S        C-bone-S                  ---
  {Ir,Os}/T-bone-S        T-bone-S                  ---
  {Ir,Os}/C-bone-V        C-bone-V                  ---
  {Ir,Os}/T-bone-V        T-bone-V                  ---

  {Ir,Os}/Liver1          Liver1                    ---
  {Ir,Os}/Liver2          Liver2                    ---
  {Ir,Os}/Kidneys1        Kidneys1                  ---
  {Ir,Os}/Kidneys2        Kidneys2                  ---

  {Ir,Os}/ST0             Blood                     0.462       # ST1→Blood
  {Ir,Os}/ST1             Blood                     0.462       # ST1→Blood
  {Ir,Os}/ST2             Blood                     0.462       # ST1→Blood
