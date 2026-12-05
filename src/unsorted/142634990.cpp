#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142634990.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/14007a980.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/144fc2180.h"

int32_t sub_142634990(struct s_142634990_0 *a1, struct s_1404e39e0_0 *a2, struct s_142634990_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v11, v13;
    int32_t v2, v5, v8, v12;
    uint32_t v10;

    if (a1->f0x0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlHeatFac",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b7;
                    v3 = v3 + 4;
                } while ((uint64_t)((int64_t)v2 << 2) != v3);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PlHeatFac")), a1->f0x0_32)   == 0) {
            return 0;
        }
    }
L_b7:
    if (a1->f0x4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlHeatLvl",   &v4);
            v5 = a3->f0x18_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b14;
                    v6 = v6 + 4;
                } while ((uint64_t)((int64_t)v5 << 2) != v6);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("PlHeatLvl")), a1->f0x4_32)   == 0) {
            return 0;
        }
    }
L_b14:
    if (a1->f0x8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehHeatFac",   &v7);
            v8 = a3->f0x18_32;
            if (v8 != 0) {
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b21;
                    v9 = v9 + 4;
                } while ((uint64_t)((int64_t)v8 << 2) != v9);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehHeatFac")), a1->f0x8_32)   == 0) {
            return 0;
        }
    }
L_b21:
    v10 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0xc_32 == 0) {
        return v10;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehHeatLvl",   &v11);
        v12 = a3->f0x18_32;
        if (v12 != 0) {
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v13) == (uint32_t)v11) {
                    return v10;
                }
                v13 = v13 + 4;
            } while ((uint64_t)((int64_t)v12 << 2) != v13);
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("VehHeatLvl")), a1->f0xc_32)   != 0) {
        return v10;
    }
    return 0;
}

int32_t class_146203dd0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v16, v18, v20, v21, v22, v24, v25, v27, v29, v30, v31,
        v33, v34, v36, v37, v39, v40, v42, v44, v45, v47, v50, v51, v53, v54, v56, v58, v60;
    int32_t v2, v5, v8, v11, v17, v23, v26, v28, v32, v35, v38, v41, v46, v52, v55, v59;
    uint32_t v13, v14, v15, v19, v43, v48, v57;
    struct s_142634990_0 *v49;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeStg",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b8;
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CrimeStg")), this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b8:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeCurr",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b14;
                v6 = v6 + 4;
            } while ((uint64_t)((int64_t)v5 << 2) != v6);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CrimeCurr")), this->f0x44_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b14:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeStgEndRsn",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b20;
                v9 = v9 + 4;
            } while ((uint64_t)((int64_t)v8 << 2) != v9);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CrimeStgEndRsn")), this->f0x48_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b20:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeChainId",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) {
                    v13 = v11;
                    goto L_b26;
                }
                v12 = v12 + 4;
            } while ((uint64_t)((int64_t)v11 << 2) != v12);
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("CrimeChainId")), this->f0x4c_32)   == 0) {
        return 0;
    }
    v13 = a3->f0x18_32;
L_b26:
    v14 = this->f0x78_32;
    if (v14 != 0) {
        if (v13 == 0) {
            v15 = v14;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeRep",   &v16);
            v17 = a3->f0x18_32;
            if (v17 != 0) {
                v18 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v18) == (uint32_t)v16) {
                        v13 = v17;
                        goto L_b40;
                    }
                    v18 = v18 + 4;
                } while ((uint64_t)((int64_t)v17 << 2) != v18);
            }
            v19 = this->f0x78_32;
            if (v19 == 0) {
                v13 = v17;
                goto L_b40;
            }
            v15 = v19;
        }
        v20 = sub_1404e4b00(a2, ((void *)("CrimeRep")));
        if ((uint8_t)v20 != 0) {
            if ((int32_t)v15 >= 1) {
                v21 = 20;
                for (;;) {
                    v20 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v21 << 2)));
                    if (((uint8_t)v20 & (v21 - 19 < v15)) != 0) {
                        v21 = v21 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v20 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
L_b40:
    if (this->f0x7c_32 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicName",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v22) goto L_b49;
                    v24 = v24 + 4;
                } while ((uint64_t)((int64_t)v23 << 2) != v24);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicName")), this->f0x7c_32)   == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
    if (v13 != 0) {
    L_b49:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CrimeTgt",   &v25);
        v26 = a3->f0x18_32;
        if (v26 != 0) {
            v27 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v27) == (uint32_t)v25) goto L_b60;
                v27 = v27 + 4;
            } while ((uint64_t)((int64_t)v26 << 2) != v27);
        }
    }
    v28 = this->f0xd0_32;
    if (v28 != 0) {
        v29 = sub_1404e4b00(a2, ((void *)("CrimeTgt")));
        if (((v28 < 1) | ((uint8_t)v29 ^ 1)) == 0) {
            v30 = 16;
            for (;;) {
                v29 = sub_1404e32c0(a2, 0, *(uint64_u *)(((char *)((void *)this)) + (v30 << 3)));
                if ((uint8_t)v29 == 0) break;
                if (v30 - 15 < (uint32_t)v28) {
                    v30 = v30 + 1;
                } else {
                    break;
                }
            }
        }
        if ((uint8_t)v29 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b60:
    if (this->f0xd4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v31);
            v32 = a3->f0x18_32;
            if (v32 != 0) {
                v33 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v33) == (uint32_t)v31) goto L_b67;
                    v33 = v33 + 4;
                } while ((uint64_t)((int64_t)v32 << 2) != v33);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), this->f0xd4_32)   == 0) {
            return 0;
        }
    }
L_b67:
    if (this->f0xd8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvasionFailNb",   &v34);
            v35 = a3->f0x18_32;
            if (v35 != 0) {
                v36 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v36) == (uint32_t)v34) goto L_b74;
                    v36 = v36 + 4;
                } while ((uint64_t)((int64_t)v35 << 2) != v36);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("EvasionFailNb")), this->f0xd8_32)   == 0) {
            return 0;
        }
    }
L_b74:
    if (this->f0xdc_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvasionDur",   &v37);
            v38 = a3->f0x18_32;
            if (v38 != 0) {
                v39 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v39) == (uint32_t)v37) goto L_b81;
                    v39 = v39 + 4;
                } while ((uint64_t)((int64_t)v38 << 2) != v39);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("EvasionDur")), this->f0xdc_32)   == 0) {
            return 0;
        }
    }
L_b81:
    if (this->f0xe0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WntdLvl",   &v40);
            v41 = a3->f0x18_32;
            if (v41 != 0) {
                v42 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v40) goto L_b88;
                    v42 = v42 + 4;
                } while ((uint64_t)((int64_t)v41 << 2) != v42);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("WntdLvl")), this->f0xe0_32)   == 0) {
            return 0;
        }
    }
L_b88:
    v43 = this->f0x224_32;
    if (v43 == 0) {
        v44 = v43;
    } else {
        if (a3->f0x18_32 == 0) {
            v44 = v43;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Heat",   &v45);
            v46 = a3->f0x18_32;
            if (v46 != 0) {
                v47 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v47) == (uint32_t)v45) {
                        v44 = v43;
                        goto L_b102;
                    }
                    v47 = v47 + 4;
                } while ((uint64_t)((int64_t)v46 << 2) != v47);
            }
            v48 = this->f0x224_32;
            if (v48 == 0) {
                v44 = v48;
                goto L_b102;
            }
            v44 = v48;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("Heat"))) == 0) {
            return 0;
        }
        v49 = ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 228));
        v50 = (uint32_t)v44;
        do {
            if ((uint8_t)sub_1404e33d0(a2, 0, 0) == 0) {
                return 0;
            }
            if ((uint8_t)sub_142634990(v49, a2, a3) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1404e3460(a2) == 0) {
                return 0;
            }
            v49 = ((struct s_14007c4d0_32 *)(((char *)((void *)v49)) + 16));
            v50 = v50 - 1;
        } while (v50 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b102:
    if (this->f0x228_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AggrsFlg",   &v51);
            v52 = a3->f0x18_32;
            if (v52 != 0) {
                v53 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v51) goto L_b109;
                    v53 = v53 + 4;
                } while ((uint64_t)((int64_t)v52 << 2) != v53);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AggrsFlg")), this->f0x228_32)   == 0) {
            return 0;
        }
    }
L_b109:
    if (this->f0x22c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VicFlg",   &v54);
            v55 = a3->f0x18_32;
            if (v55 != 0) {
                v56 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v56) == (uint32_t)v54) goto L_b116;
                    v56 = v56 + 4;
                } while ((uint64_t)((int64_t)v55 << 2) != v56);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VicFlg")), this->f0x22c_32)   == 0) {
            return 0;
        }
    }
L_b116:
    v57 = (v44 & 0xffffffffffffff00) | 1;
    if (this->f0x230_32 == 0) {
        return v57;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CopFlg",   &v58);
        v59 = a3->f0x18_32;
        if (v59 != 0) {
            v60 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v60) == (uint32_t)v58) {
                    return v57;
                }
                v60 = v60 + 4;
            } while ((uint64_t)((int64_t)v59 << 2) != v60);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CopFlg")), this->f0x230_32)   != 0) {
        return v57;
    }
    return 0;
}
