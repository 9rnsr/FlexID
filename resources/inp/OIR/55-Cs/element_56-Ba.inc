[{Ba}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Plasma                Blood

  acc   C-bone-S              C-bone-S
  acc   T-bone-S              T-bone-S
# acc   Exch-C-bone-V         C-bone-V      # for progeny of Cs
# acc   Exch-T-bone-V         T-bone-V      # for progeny of Cs
# acc   Noch-C-bone-V         C-bone-V      # for progeny of Cs
# acc   Noch-T-bone-V         T-bone-V      # for progeny of Cs
  acc   R-marrow              R-marrow      # for progeny of Cs
  acc   Cartilage             Cartilage     # for progeny of Cs

  # extracellular fluids
  acc   ex.fl(heart)          Ht-wall
  acc   ex.fl(liver)          Liver
  acc   ex.fl(kidneys)        Kidneys
  acc   ex.fl(muscle)         Muscle
  acc   ex.fl(St)             St-wall
  acc   ex.fl(SI)             SI-wall
  acc   ex.fl(RC)             RC-wall
  acc   ex.fl(LC)             LC-wall
  acc   ex.fl(RS)             RS-wall
  acc   ex.fl(spleen)         Spleen
  acc   ex.fl(pancreas)       Pancreas
  acc   ex.fl(brain)          Brain
  acc   ex.fl(r-marrow)       R-marrow
  acc   ex.fl(skin)           Skin
  acc   ex.fl(lung)           Lung-Tis
  acc   ex.fl(otherST)        Other


[{Ba}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.152-154 Para.317
# > (317) The model applied in the OIR series to 137mBa as a progeny of 137Cs is based
# > on a model proposed by Leggett (2013) but expands that model by depicting
# > exchange of 137mBa between blood and several soft-tissue pools rather than a
# > single soft-tissue pool. Leggett modified the model for barium as a parent radionuclide
# > described in Section 7 of this publication in the following ways for application
# > to 137mBa produced in vivo by decay of 137Cs: (1) compartments and pathways
# > not relevant to the short-term behaviour of systemic barium were eliminated; and (2)
# > the rate of exchange of barium between plasma and a rapid-turnover soft tissue
# > compartment as well as the rates of transfer of barium to tissues and excretion
# > pathways were increased to provide an improved fit to blood clearance data for
# > human subjects immediately following intravenous injection of 133Ba (Newton
# > et al., 1991). Kinetic studies with radioisotopes of barium and other alkaline earth
# > elements indicate that these elements initially leave plasma with a half-time of a few
# > minutes, and equilibrate rapidly with an extravascular pool approximately three
# > times the size of the plasma pool (Newton et al., 1991; Leggett, 1992). Studies of
# > the short-term behaviour of 133mBa in human subjects indicate that the important
# > repositories for barium during the early minutes after intravenous administration are
# > bone and colon (Korsunskii et al., 1981). The following systemic model for 137mBa
# > produced by decay of 137Cs is based on these considerations and the findings of
# > Wasserman et al. (1959) regarding the dissociation of 137mBa from 137Cs in rats.
# > (317) OIRシリーズにおいて、137Csの娘核種である137mBaに適用されているモデルは、
# > Leggett (2013) が提案したモデルに基づいていますが、それを拡張し、137mBaが単一の
# > 軟組織プールではなく、複数の軟組織プールとの間で交換されるものとして記述しています。
# > Leggettは、本報告書の第7節で述べられている親放射性核種としてのバリウムのモデルを、
# > 137Csの崩壊により生体内で生成される137mBaに適用するために、次のように修正しました。
# > (1) 全身におけるバリウムの短期的な挙動に関与しないコンパートメントや経路を除外しました。
# > (2) 血漿と代謝回転の速い軟組織コンパートメントとの間でのバリウムの交換速度、ならびに
# > 組織への移行速度や排泄経路への移行速度を大きくしました。これにより、ヒトを対象とした
# > 133Baの静脈内投与直後における血中クリアランスデータへの適合性を向上させました（Newton et al., 1991）。
# > バリウムやその他のアルカリ土類元素の放射性同位体を用いた動態研究によれば、これらの元素は、
# > まず数分間の半減期で血漿から消失し、血漿プールの約3倍の大きさを持つ血管外プールと急速に
# > 平衡状態に達することが示されています（Newton et al., 1991; Leggett, 1992）。ヒトにおける
# > 133mBaの短期的な挙動に関する研究では、静脈内投与後の数分間において、バリウムの主要な
# > 蓄積部位は骨および結腸であることが示されています（Korsunskii et al., 1981）。
# > 137Csの崩壊によって生成される137mBaに対する以下の全身モデルは、これらの知見、および
# > ラットにおける137Csからの137mBaの解離に関するWassermanら（1959）の研究結果に基づいています。

# > Barium produced in skeletal muscle and red blood cells transfers to plasma at the
# > rate 1000 d⁻¹, the default value for extremely rapid transfer between systemic compartments.
# > Barium produced in all other soft tissue compartments transfers to
# > plasma at the rate 200 d⁻¹ (t1/2=5 min), chosen to yield, at most, a moderate deficiency
# > of 137mBa in these tissues compared with equilibrium values. Barium produced
# > in bone decays at its site of production.
# > 骨格筋および赤血球内で生成されたバリウムは、1000 d⁻¹の速度で血漿へ移行します。
# > この値は、全身のコンパートメント間における極めて急速な移行に対して設定される標準値です。
# > その他のすべての軟部組織区画で生成されたバリウムは、200 d⁻¹（半減期 t1/2 = 5分）の速度で
# > 血漿へと移行します。この速度は、これらの組織における137mBaの量が、平衡状態の値と比較して、
# > 最大でも中程度の不足にとどまるように設定されています。骨内で生成されたバリウムは、
# > その生成部位で崩壊します。

  {Cs}/Plasma             Plasma                    ---
  {Cs}/RBC                Plasma                 1000
  {Cs}/Muscle             Plasma                 1000

  {Cs}/C-bone-S           C-bone-S                  ---
  {Cs}/T-bone-S           T-bone-S                  ---
  {Cs}/R-marrow           R-marrow                  ---
  {Cs}/Cartilage          Cartilage                 ---

  {Cs}/St-conRe           St-con                    ---
  {Cs}/St-wall            Plasma                  200
  {Cs}/SI-wall            Plasma                  200
  {Cs}/RC-wall            Plasma                  200
  {Cs}/LC-wall            Plasma                  200
  {Cs}/RS-wall            Plasma                  200
  {Cs}/Liver              Plasma                  200
  {Cs}/Kidneys            Plasma                  200
  {Cs}/Spleen             Plasma                  200
  {Cs}/Pancreas           Plasma                  200
  {Cs}/Skin               Plasma                  200
  {Cs}/Adipose            Plasma                  200
  {Cs}/Brain              Plasma                  200
  {Cs}/Ht-wall            Plasma                  200
  {Cs}/Lung-Tis           Plasma                  200
  {Cs}/Other1             Plasma                  200
  {Cs}/Other2             Plasma                  200

# > Barium transfers from plasma to trabecular
# > bone surfaces at the rate 19.4 d⁻¹, cortical bone surfaces at the rate 15.6 d⁻¹, right
# > colon contents at the rate 40.3 d⁻¹, urinary bladder contents at the rate 4.48 d⁻¹, and
# > a set of compartments representing extracellular fluids of each of the soft tissues
# > addressed in the model for cesium (Fig. 6.1) at a total rate of 184 d⁻¹.
# > 血漿から他の部位へのバリウムの移行速度は以下の通りです：海綿骨表面へ19.4 d⁻¹、
# > 皮質骨表面へ15.6 d⁻¹、右結腸内容物へ40.3 d⁻¹、膀胱内容物へ4.48 d⁻¹。また、セシウムに
# > 関するモデル（図6.1）で扱われている各軟部組織の細胞外液に相当する一連の区画へは、
# > 合計184 d⁻¹の速度で移行します。

# > ... The transfer coefficients from plasma to bone surface compartments and excretion pathways
# > are two times the corresponding values given in the model for barium as a parent.
# > 血漿から骨表面コンパートメントおよび排泄経路への移行係数は、親核種としてのバリウムを
# > 対象としたモデルにおける対応する値の2倍に設定されています。 ...

  Plasma                  T-bone-S                 19.4         # ≒ 2 *  9.72
  Plasma                  C-bone-S                 15.6         # ≒ 2 *  7.78
  Plasma                  RC-con                   40.3         # ≒ 2 * 20.16
  Plasma                  UB-con                    4.48        # ≒ 2 *  2.24

# > The transfer coefficient from the soft tissue compartment back to plasma is 61.4 d⁻¹.
# > 軟部組織区画から血漿へ戻る移行係数は61.4 d⁻¹です。

  ex.fl(heart)            Plasma                   61.4
  ex.fl(liver)            Plasma                   61.4
  ex.fl(kidneys)          Plasma                   61.4
  ex.fl(muscle)           Plasma                   61.4
  ex.fl(St)               Plasma                   61.4
  ex.fl(SI)               Plasma                   61.4
  ex.fl(RC)               Plasma                   61.4
  ex.fl(LC)               Plasma                   61.4
  ex.fl(RS)               Plasma                   61.4
  ex.fl(spleen)           Plasma                   61.4
  ex.fl(pancreas)         Plasma                   61.4
  ex.fl(brain)            Plasma                   61.4
  ex.fl(r-marrow)         Plasma                   61.4
  ex.fl(skin)             Plasma                   61.4
  ex.fl(lung)             Plasma                   61.4
  ex.fl(otherST)          Plasma                   61.4

# > The total
# > rates of exchange of 137mBa between blood and soft tissues are taken from the model
# > of Leggett (2013) but in that model are applied to a single soft-tissue pool. In the
# > present model the flow rate 184 d⁻¹ from blood to soft tissues is divided into flow
# > rates into extracellular fluids of each of 16 tissues: heart, liver, kidneys, muscle,
# > stomach, small intestine, right colon, left colon, rectosignmoid colon, spleen, pancreas,
# > brain, red marrow, skin, lung, and other soft tissues. In view of the short halflife
# > of 137mBa, it is assumed that its sites of decay after transfer to soft tissues are
# > determined by the distribution of cardiac output. Transfer rates from blood to
# > individual soft tissue pools are based on the reference arterial distribution of cardiac
# > output in the adult male given in Publication 89 (2002, p. 142). For example, the
# > transfer rate from blood to spleen is calculated as 0.03  184 d⁻¹ = 5.52 d⁻¹, where
# > 0.03 is the reference fraction of cardiac output going to the spleen. Barium entering
# > the urinary bladder or right colon contents follows the generic excretion models.
# > 血液と軟部組織の間における137mBaの総交換速度はLeggett（2013）の
# > モデルに基づいていますが、同モデルでは単一の軟部組織プールに対して適用されています。
# > 本モデルでは、血液から軟部組織への184 d⁻¹という流量を、心臓、肝臓、腎臓、筋肉、胃、小腸、
# > 右結腸、左結腸、直腸S状結腸、脾臓、膵臓、脳、赤色骨髄、皮膚、肺、およびその他の軟部組織
# > という16の組織それぞれの細胞外液への流量に分割しています。137mBaの半減期が短いことを考慮し、
# > 軟部組織へ移行した後の崩壊部位は、心拍出量の分布によって決定されると仮定されます。
# > 血液から個々の軟部組織プールへの移行速度は、ICRP Publication 89（2002年、142頁）に
# > 示されている、成人男性における心拍出量の動脈分布の基準値に基づいています。例えば、
# > 血液から脾臓への移行速度は 0.03 × 184 d⁻¹ = 5.52 d⁻¹ と算出されます。ここで 0.03 は、
# > 心拍出量のうち脾臓へ流入する血流の割合（基準値）です。膀胱や右結腸の内容物へ移行した
# > バリウムは、一般的な排泄モデルに従います。

# Publ.89 p.142 Para.318 / Blood flow rate, Male

  Plasma                  ex.fl(heart)          $(184 * 0.04)   # ?
  Plasma                  ex.fl(liver)          $(184 * 0.065)  # Liver (arterial)
  Plasma                  ex.fl(kidneys)        $(184 * 0.19)   # Kidneys
  Plasma                  ex.fl(muscle)         $(184 * 0.17)   # Skeletal muscle
  Plasma                  ex.fl(St)             $(184 * 0.01)   # Stomach and oesophagus
  Plasma                  ex.fl(SI)             $(184 * 0.10)   # Small intestine
  Plasma                  ex.fl(RC)                 2.986       # Colonary tissue   # 184 * a (a+b+c=0.04)
  Plasma                  ex.fl(LC)                 2.986       # Colonary tissue   # 184 * b (a+b+c=0.04)
  Plasma                  ex.fl(RS)                 1.388       # Colonary tissue   # 184 * c (a+b+c=0.04)
  Plasma                  ex.fl(spleen)         $(184 * 0.03)   # Spleen
  Plasma                  ex.fl(pancreas)       $(184 * 0.01)   # Pangreas
  Plasma                  ex.fl(brain)          $(184 * 0.12)   # Brain
  Plasma                  ex.fl(r-marrow)       $(184 * 0.03)   # Skeleton / Red marrow
  Plasma                  ex.fl(skin)           $(184 * 0.05)   # Skin
  Plasma                  ex.fl(lung)           $(184 * 0.025)  # Bronchial tissue
  Plasma                  ex.fl(otherST)        $(184 * 0.12)   # Plasmaから細胞外液への流出の総計が184 d⁻¹になるよう調整

  # a,b,cの相対比については、fork前のFlexIDに同梱されていたCs-137インプットの設定から引き継いでいる。
  #   184 * (a:b:c) = 2.99  : 2.99  : 1.39
  #                → 2.986 : 2.986 : 1.388
