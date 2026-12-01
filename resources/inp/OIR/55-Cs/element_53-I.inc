# ICRP Publ.137 p.152 Para.314
# > (314) 125I produced by serial decay of 125Cs and 125Xe is assigned the model for
# > iodine as a progeny of antimony, described in Section 3. ...
# > (314) 125Csおよび125Xeの逐次崩壊によって生成される125Iについては、第3節で述べた
# > 「アンチモンの娘核種としてのヨウ素」に関するモデルを適用します。 ...

# ICRP Publ.137 p.62 Para.135 / アンチモンの子孫核種としてのヨウ素
# > (135) The characteristic model for iodine is defined in Fig. 5.2 and Table 5.4 of this
# > publication. Two features of that model were simplified for treatment of iodine
# > produced in vivo after intake of antimony. ...
# > (135) ヨウ素の特性モデルは、本書の図5.2および表5.4に定義されています。このモデルの2つの特徴は、
# > アンチモン摂取後に体内で生成されるヨウ素の処理のために簡素化されました。 ...

[{I}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood1                Blood         # inorganic iodine in blood
  acc   Blood2                Blood         #   organic iodine in blood
  acc   S-glands              S-glands
  acc   OralcavityRe          O-cavity
  acc   Oesophagus-sRe        Oesophag-s
  acc   St-conRe              St-cont
  acc   St-wall               St-wall
  acc   Thyroid1              Thyroid
  acc   Thyroid2              Thyroid
  acc   Liver1                Liver         # inorganic
  acc   Liver2                Liver         #   organic
  acc   Kidneys1              Kidneys       # inorganic
  acc   Kidneys2              Kidneys       #   organic
$if parent
  acc   Other1                Other
  acc   Other2                Other
  acc   Other3                Other
  acc   Other4                Other
$endif
  acc   Other1                Other         # inorganic
  acc   Other2                Other         #   organic


[{I}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.130 p.76 Table 3.4
# ICRP Publ.130 p.77 Para.143
# ICRP Publ.137 p.106 Fig.5.2
  OralcavityRe            Oesophagus-sRe          720
  Oesophagus-sRe          St-conRe               2160
  St-conRe                SI-conRe                 20.57

# ICRP Publ.137 p.108 Table 5.4
  Blood1                  Thyroid1                  7.26
  Blood1                  UB-con                   11.84
  Blood1                  S-glands                  5.16
  Blood1                  St-wall                   8.60
$if parent
  Blood1                  Other1                  600
$endif
  Blood1                  Kidneys1                 25
  Blood1                  Liver1                   15
  S-glands                OralcavityRe             50
  St-wall                 St-conRe                 50
  Thyroid1                Thyroid2                 95
  Thyroid1                Blood1                   36
  Thyroid2                Blood2                    0.0077
  Thyroid2                Blood1                    0
$if parent
  Other1                  Blood1                  330
  Other1                  Other2                   35
  Other2                  Other1                   56
$endif
  Kidneys1                Blood1                  100
  Liver1                  Blood1                  100
$if parent
  Blood2                  Other3                   15
  Other3                  Blood2                   21
  Other3                  Other4                    1.2
  Other4                  Other3                    0.62
  Other4                  Blood1                    0.14
$endif
  Blood2                  Kidneys2                  3.6
  Kidneys2                Blood2                   21
  Kidneys2                Blood1                    0.14
  Blood2                  Liver2                   21
  Liver2                  Blood2                   21
  Liver2                  Blood1                    0.14
  Liver2                  RC-con                    0.08

# ICRP Publ.137 p.62 Para.135
# > (135) ... Firstly, the two-compartment submodel
# > of inorganic iodide in ‘other tissue’ was replaced by a single compartment called
# > ‘Other 1’ that exchanges inorganic iodide with a blood compartment called ‘Blood 1’.
# > The following transfer coefficients were assigned: Blood 1 to Other 1, 600 d⁻¹; and
# > Other 1 to Blood 1, 200 d⁻¹. ...
# > (135) ... 第一に、「その他の組織」中の無機ヨウ化物の2つのコンパートメントサブモデルは、
# > 「血液1」と呼ばれる血液コンパートメントと無機ヨウ化物を交換する「その他1」と呼ばれる
# > 単一のコンパートメントに置き換えられました。以下の移動係数が割り当てられました：
# >   血液1からその他1, 600 d⁻¹;
# >   その他1から血液1, 200 d⁻¹。 ...

# (Other1 & Other2) -> Other1, and
  Blood1                  Other1                  600
  Other1                  Blood1                  200

# ICRP Publ.137 p.62 Para.135
# > (135) ... Secondly, the two-compartment submodel of organic
# > iodine in ‘other tissue’ was replaced by a single compartment called ‘Other 2’ that
# > receives organic iodine from a blood compartment called ‘Blood 2’, and returns most
# > of the organic iodine to Blood 2 but transfers a small fraction as inorganic iodide to
# > Blood 1. The following transfer coefficients are assigned: Blood 2 to Other 2, 15 d⁻¹;
# > Other 2 to Blood 2, 9.0 d⁻¹; and Other 2 to Blood 1, 0.09 d⁻¹. ...
# > (315) ... 第二に、「その他の組織」における有機ヨウ素の2コンパートメントサブモデルは、
# > 「その他2」と呼ばれる単一のコンパートメントに置き換えられました。このコンパートメントは、
# > 「血液2」と呼ばれる血液コンパートメントから有機ヨウ素を受け取り、その大部分を血液2に
# > 戻しますが、少量を無機ヨウ化物として血液1に移行します。以下の移行係数が割り当てられます：
# >   血液2からその他2へ：15 d⁻¹；
# >   その他2から血液2へ：9.0 d⁻¹；
# >   その他2から血液1へ：0.09 d⁻¹。 ...

# (Other3 & Other4) -> Other2
  Blood2                  Other2                   15
  Other2                  Blood2                    9.0
  Other2                  Blood1                    0.09

# ICRP Publ.137 p.152 Para.314
# > (314) ... The compartments of the
# > caesium model representing liver and kidneys are assumed to correspond to the
# > compartments for liver iodide and kidney iodide in the model for iodine. When
# > produced in a compartment that is not identifiable with a compartment in the characteristic
# > model for iodine, 125I is generally assumed to transfer to blood (at the rate
# > 200 d⁻¹, the highest transfer rate to blood in the iodine model) and then to follow the
# > characteristic model for iodine. An exception is that 125I produced in red blood cells
# > is assumed to transfer to the iodide blood pool in the iodine model at the rate
# > 1000 d⁻¹.
# > (314) ... セシウムモデルにおける
# > 肝臓および腎臓のコンパートメントは、ヨウ素モデルにおける肝臓ヨウ化物および腎臓ヨウ化物の
# > コンパートメントに対応するものと仮定されます。ヨウ素モデルのコンパートメントと特定できない
# > コンパートメント内で125Iが生成された場合、その125Iは一般に血液へ移行し（移行速度は
# > 200 d⁻¹。これはヨウ素モデルにおける血液への移行速度として最大の値です）、その後、
# > ヨウ素モデルに従って挙動すると仮定されます。ただし例外として、赤血球内で生成された125Iは、
# > ヨウ素モデルにおける血液中のヨウ化物プールへ、1000 d⁻¹の速度で移行すると仮定されます。

  {Cs}/Plasma             Blood1                    ---
  {Cs}/RBC                Blood1                 1000
  {Xe}/Blood              Blood1                    ---

  {Cs}/C-bone-S           Blood1                  200
  {Cs}/T-bone-S           Blood1                  200

  {Cs}/Muscle             Blood1                  200
  {Cs}/Liver              Liver1                    ---
  {Cs}/Kidneys            Kidneys1                  ---
  {Cs}/Spleen             Blood1                  200
  {Cs}/Pancreas           Blood1                  200
  {Cs}/Skin               Blood1                  200
  {Cs}/Adipose            Blood1                  200
  {Cs}/Brain              Blood1                  200
  {Cs}/Ht-wall            Blood1                  200
  {Cs}/Lung-Tis           Blood1                  200
  {Cs}/R-marrow           Blood1                  200
  {Cs}/Cartilage          Blood1                  200
  {Cs}/St-conRe           St-conRe                  ---
  {Cs}/St-wall            Blood1                  200
  {Cs}/SI-wall            Blood1                  200
  {Cs}/RC-wall            Blood1                  200
  {Cs}/LC-wall            Blood1                  200
  {Cs}/RS-wall            Blood1                  200

  {Cs}/Other1             Blood1                  200
  {Cs}/Other2             Blood1                  200
