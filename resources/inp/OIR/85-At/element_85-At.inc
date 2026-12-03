[{At}:compartment]
#-----+---------------------| S-Coefficient
# Func| Compartment         | Source Region
#-----+---------------------+---------------
  acc   Blood                 Blood
  acc   S-glands              S-glands
  acc   OralcavityRe          O-cavity
  acc   Oesophagus-sRe        Oesophag-s
  acc   St-conRe              St-cont
  acc   St-wall               St-wall
  acc   Lung-Tis              Lung-Tis
  acc   Thyroid1              Thyroid
  acc   Thyroid2              Thyroid
  acc   Liver                 Liver
  acc   Kidneys               Kidneys
  acc   Spleen                Spleen
  acc   Other                 Other


[{At}:transfer]
#-----------------------+---------------------+--------------------
# From                  | To                  | Transfer Coef.[/d]
#-----------------------+---------------------+--------------------

# ICRP Publ.130 p.76 Table 3.4
# ICRP Publ.130 p.77 Para.143
# ICRP Publ.151 p.359 Fig.38.1
  OralcavityRe            Oesophagus-sRe          720
  Oesophagus-sRe          St-conRe               2160
  St-conRe                SI-conRe                 20.57

# ICRP Publ.151 p.360 Table 38.4
  Blood                   Thyroid1                  2.9
  Blood                   UB-con                   11.84
  Blood                   S-glands                  5.16
  Blood                   St-wall                   8.6
  Blood                   Kidneys                  25
  Blood                   Liver                    50
  Blood                   Lung-Tis                 50
  Blood                   Spleen                   13
  Blood                   Other                   506.4
  Thyroid1                Blood                    36
  Thyroid1                Thyroid2                 95
  Thyroid2                Blood                     0.231
  S-glands                OralcavityRe             25
  St-wall                 St-conRe                 25
  Kidneys                 Blood                    50
  Liver                   Blood                    50
  Lung-Tis                Blood                    50
  Spleen                  Blood                    50
  Other                   Blood                    50
