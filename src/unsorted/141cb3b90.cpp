#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb3b90.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1404e5320.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/141ab0690.h"
#include "unsorted/141cb4190.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fcb220.h"

int32_t class_1462037d0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v5, v7, v8, v10, v12, v14, v17, v18, v19, v21, v22, v24, v26, v28, v29, v31, v32,
        v34, v35, v37, v39, v40, v42, v45, v47, v49, v51, v53;
    int32_t v2, v6, v9, v13, v20, v23, v27, v30, v33, v36, v41, v48, v52;
    void *v4, *v25;
    uint32_t v11, v15, v16, v38, v43, v50;
    struct s_144fcb220_0 *v44;
    float v46;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GameProgType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b3;
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("GameProgType")), this->f0x40_32)   == 0) {
        return 0;
    }
L_b3:
    v4 = ((char *)((void *)this)) + 68;
    if (*(uint128_u *)v4 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) goto L_b4;
                    v7 = v7 + 4;
                } while ((uint64_t)((int64_t)v6 << 2) != v7);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(v4))) == 0) {
            return 0;
        }
    }
L_b4:
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ItemName",   &v8);
            v9 = a3->f0x18_32;
            if (v9 != 0) {
                v10 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) goto L_b5;
                    v10 = v10 + 4;
                    if ((uint64_t)((int64_t)v9 << 2) == v10) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("ItemName")), this->f0x54_32)   == 0) {
            return 0;
        }
    }
L_b5:
    v11 = this->f0x80_32;
    if (v11 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "StepName",   &v12);
            v13 = a3->f0x18_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v12) goto L_b13;
                    v14 = v14 + 4;
                } while ((uint64_t)((int64_t)v13 << 2) != v14);
            }
            v15 = this->f0x80_32;
            if (v15 == 0) goto L_b13;
            v16 = v15;
        } else {
            v16 = v11;
        }
        v17 = sub_1404e4b00(a2, ((void *)("StepName")));
        if ((uint8_t)v17 != 0) {
            if ((int32_t)v16 >= 1) {
                v18 = 22;
                for (;;) {
                    v17 = sub_1404e39d0(a2, 0, *(uint32_u *)(((char *)((void *)this)) + (v18 << 2)));
                    if (((uint8_t)v17 & (v18 - 21 < v16)) != 0) {
                        v18 = v18 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
        if ((uint8_t)v17 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    }
L_b13:
    if (this->f0x84_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GroupNb",   &v19);
            v20 = a3->f0x18_32;
            if (v20 != 0) {
                v21 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v21) == (uint32_t)v19) goto L_b16;
                    v21 = v21 + 4;
                    if ((uint64_t)((int64_t)v20 << 2) == v21) break;
                }
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("GroupNb")), this->f0x84_32)   == 0) {
            return 0;
        }
    }
L_b16:
    if (this->f0x88_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GroupLast",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v22) goto L_b17;
                    v24 = v24 + 4;
                } while ((uint64_t)((int64_t)v23 << 2) != v24);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("GroupLast")), this->f0x88_32)   == 0) {
            return 0;
        }
    }
L_b17:
    v25 = ((char *)((void *)this)) + 140;
    if (*(uint128_u *)v25 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId",   &v26);
            v27 = a3->f0x18_32;
            if (v27 != 0) {
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v26) goto L_b18;
                    v28 = v28 + 4;
                } while ((uint64_t)((int64_t)v27 << 2) != v28);
            }
        }
        if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId")), ((struct s_1410c9460_3 *)(v25))) == 0) {
            return 0;
        }
    }
L_b18:
    if (this->f0x9c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CollNbTot",   &v29);
            v30 = a3->f0x18_32;
            if (v30 != 0) {
                v31 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v31) == (uint32_t)v29) goto L_b19;
                    v31 = v31 + 4;
                } while ((uint64_t)((int64_t)v30 << 2) != v31);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("CollNbTot")), this->f0x9c_32)   == 0) {
            return 0;
        }
    }
L_b19:
    if (this->f0xa0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AchvVis",   &v32);
            v33 = a3->f0x18_32;
            if (v33 != 0) {
                v34 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v34) == (uint32_t)v32) goto L_b20;
                    v34 = v34 + 4;
                } while ((uint64_t)((int64_t)v33 << 2) != v34);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("AchvVis")), this->f0xa0_32)   == 0) {
            return 0;
        }
    }
L_b20:
    if (this->f0xa4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TrophyTier",   &v35);
            v36 = a3->f0x18_32;
            if (v36 != 0) {
                v37 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v37) == (uint32_t)v35) goto L_b21;
                    v37 = v37 + 4;
                } while ((uint64_t)((int64_t)v36 << 2) != v37);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("TrophyTier")), this->f0xa4_32)   == 0) {
            return 0;
        }
    }
L_b21:
    v38 = this->f0x1a8_32;
    if (v38 != 0) {
        if (a3->f0x18_32 == 0) {
            v39 = v38;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentIdUnlk",   &v40);
            v41 = a3->f0x18_32;
            if (v41 != 0) {
                v42 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v42) == (uint32_t)v40) {
                        v39 = v38;
                        goto L_b22;
                    }
                    v42 = v42 + 4;
                } while ((uint64_t)((int64_t)v41 << 2) != v42);
            }
            v43 = this->f0x1a8_32;
            if (v43 == 0) {
                v39 = v43;
                goto L_b22;
            }
            v39 = v43;
        }
        if ((uint8_t)sub_1404e4b00(a2, ((void *)("ContentIdUnlk"))) == 0) {
            return 0;
        }
        v44 = ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 168));
        v45 = (uint32_t)v39;
        do {
            if ((uint8_t)sub_1404e5320(a2, 0, v44) == 0) {
                return 0;
            }
            v44 = ((struct s_1410c9460_3 *)(((char *)((void *)v44)) + 16));
            v45 = v45 - 1;
        } while (v45 != 0);
        if ((uint8_t)sub_1404e3460(a2) == 0) {
            return 0;
        }
    } else {
        v39 = v38;
    }
L_b22:
    v46 = this->f0x1ac_f32;
    if (v46 != 0.0f) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GamePct",   &v47);
            v48 = a3->f0x18_32;
            if (v48 != 0) {
                v49 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v47) goto L_b24;
                    v49 = v49 + 4;
                    if ((uint64_t)((int64_t)v48 << 2) == v49) break;
                }
            }
        }
        if ((uint8_t)sub_141cb4190(a2, ((void *)("GamePct"))) == 0) {
            return 0;
        }
    }
L_b24:
    v50 = (v39 & 0xffffffffffffff00) | 1;
    if (this->f0x1b0_32 == 0) {
        return v50;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CharName",   &v51);
        v52 = a3->f0x18_32;
        if (v52 != 0) {
            v53 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v53) == (uint32_t)v51) {
                    return v50;
                }
                v53 = v53 + 4;
            } while ((uint64_t)((int64_t)v52 << 2) != v53);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CharName")), this->f0x1b0_32)   != 0) {
        return v50;
    }
    return 0;
}
