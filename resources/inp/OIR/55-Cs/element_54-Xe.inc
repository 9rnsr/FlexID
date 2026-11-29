[{Xe}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  exc   Exhaled               ---


[{Xe}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.137 p.152 Para.313
# > (313) 134mCs (t1/2=2.9 h) decays to 134Cs (t1/2=2.06 y), which presumably behaves
# > as if entering its site of production as a parent radionuclide. 125Cs (t1/2=45 m) decays
# > to the noble gas 125Xe (t1/2=16.9 h), which decays to 125I (t1/2=59.4 d). 125Xe produced
# > by decay of 125Cs on bone surfaces is assumed to transfer to blood at the rate
# > 100 d⁻¹. Xenon produced in a soft tissue compartment is assumed to transfer to
# > blood with a half-time of 20 min. Xenon entering blood is assumed to be removed
# > from the body (exhaled) at the rate 1000 d⁻¹, corresponding to a half-time of 1 min.
# > (313) 134mCs（t1/2=2.9時間）は134Cs（t1/2=2.06年）に崩壊します。この134Csは、
# > 親放射性核種として、それが生成された部位に留まっているかのように振る舞うものと
# > 想定されます。125Cs（t1/2=45分）は希ガスの125Xe（t1/2=16.9時間）に崩壊し、
# > 125Xeはさらに125I（t1/2=59.4日）へと崩壊します。骨表面で125Csの崩壊により生成された
# > 125Xeは、100 d⁻¹の速度で血液中に移行すると仮定されます。軟部組織コンパートメント内で
# > 生成されたキセノンは、半減期20分で血液中に移行すると仮定されます。血液中に移行した
# > キセノンは、1000 d⁻¹の速度で体内から除去（呼気として排出）されると仮定されており、
# > これは半減期1分に相当します。

# ICRP Publ.137 p.152 Para.315
# > (315) 127Cs (t1/2=6.25 h) decays to the noble gas 127Xe (t1/2=36.4 d). In this case,
# > inclusion of decays of the progeny based on the xenon model described above has a
# > negligible effect on dose estimates for the parent due to the relatively long half-life of
# > the xenon isotope.
# > (315) 127Cs（t1/2=6.25時間）は希ガス127Xe（t1/2=36.4日）に崩壊します。この場合、
# > キセノン同位体の半減期が比較的長いため、上記のキセノンモデルに基づく娘核種の崩壊を
# > 含めても、親核種の線量推定値への影響はごくわずかです。

  {Cs}/Plasma             Blood                     ---
  {Cs}/RBC                Blood                  1000

  {Cs}/C-bone-S           Blood                   100
  {Cs}/T-bone-S           Blood                   100

  {Cs}/Muscle             Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Liver              Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Kidneys            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Spleen             Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Pancreas           Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Skin               Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Adipose            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Brain              Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Ht-wall            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Lung-Tis           Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/R-marrow           Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Cartilage          Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/St-conRe           Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/St-wall            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/SI-wall            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/RC-wall            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/LC-wall            Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/RS-wall            Blood             $(0.693 / (20/60/24))   # 半減期20分

  {Cs}/Other1             Blood             $(0.693 / (20/60/24))   # 半減期20分
  {Cs}/Other2             Blood             $(0.693 / (20/60/24))   # 半減期20分

  Blood                   Exhaled                1000
