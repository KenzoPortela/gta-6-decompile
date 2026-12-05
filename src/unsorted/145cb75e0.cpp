#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb75e0.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/1404e5310.h"
#include "unsorted/1404e5320.h"
#include "unsorted/14262dd60.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1459607c0.h"

int32_t class_146203ac0::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v5, v7, v8, v10, v12, v14, v15, v17, v18, v20, v21, v23, v26, v28, v30, v32, v33,
        v35, v36, v38, v39, v41, v42, v44, v47, v49;
    int32_t v2, v6, v9, v13, v16, v19, v22, v27, v31, v34, v37, v40, v43, v48;
    uint32_t v4, v11, v24, v29, v46;
    int64_t v25;
    void *v45;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ContentId",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) {
                    v4 = v2;
                    goto L_b4;
                }
                v3 = v3 + 4;
            } while ((uint64_t)((int64_t)v2 << 2) != v3);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("ContentId")), ((struct s_1410c9460_3 *)(((char *)((void *)this)) + 64))) == 0) {
        return 0;
    }
    v4 = a3->f0x18_32;
L_b4:
    if (this->f0x50_32 != 0) {
        if (v4 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvVar",   &v5);
            v6 = a3->f0x18_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) goto L_b33;
                    v7 = v7 + 4;
                } while ((uint64_t)((int64_t)v6 << 2) != v7);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvVar")), this->f0x50_32)   == 0) {
            return 0;
        }
        v4 = a3->f0x18_32;
    }
    if (v4 != 0) {
    L_b33:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvType",   &v8);
        v9 = a3->f0x18_32;
        if (v9 != 0) {
            v10 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) {
                    v11 = v9;
                    goto L_b8;
                }
                v10 = v10 + 4;
                if ((uint64_t)((int64_t)v9 << 2) == v10) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvType")), this->f0x54_32)   == 0) {
        return 0;
    }
    v11 = a3->f0x18_32;
L_b8:
    if (this->f0x58_32 != 0) {
        if (v11 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvSubType",   &v12);
            v13 = a3->f0x18_32;
            if (v13 != 0) {
                v14 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v12) goto L_b45;
                    v14 = v14 + 4;
                } while ((uint64_t)((int64_t)v13 << 2) != v14);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvSubType")), this->f0x58_32)   == 0) {
            return 0;
        }
        v11 = a3->f0x18_32;
    }
    if (v11 != 0) {
    L_b45:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlaythroughId",   &v15);
        v16 = a3->f0x18_32;
        if (v16 != 0) {
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v15) goto L_b50;
                v17 = v17 + 4;
                if ((uint64_t)((int64_t)v16 << 2) == v17) break;
            }
        }
    }
    if ((uint8_t)sub_1404e5310(a2, ((void *)("PlaythroughId")), this->f0x60_64)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b50:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvEndRsn",   &v18);
        v19 = a3->f0x18_32;
        if (v19 != 0) {
            v20 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v18) goto L_b13;
                v20 = v20 + 4;
                if ((uint64_t)((int64_t)v19 << 2) == v20) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvEndRsn")), this->f0x68_32)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x6c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EvEndRsn2",   &v21);
            v22 = a3->f0x18_32;
            if (v22 != 0) {
                v23 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) goto L_b14;
                    v23 = v23 + 4;
                } while ((uint64_t)((int64_t)v22 << 2) != v23);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("EvEndRsn2")), this->f0x6c_32)   == 0) {
            return 0;
        }
    }
L_b14:
    v24 = this->f0x98_32;
    if (v24 != 0) {
        if (a3->f0x18_32 == 0) {
            v25 = v24;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Awards",   &v26);
            v27 = a3->f0x18_32;
            if (v27 != 0) {
                v28 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v28) == (uint32_t)v26) goto L_b15;
                    v28 = v28 + 4;
                } while ((uint64_t)((int64_t)v27 << 2) != v28);
            }
            v29 = this->f0x98_32;
            if (v29 == 0) goto L_b15;
            v25 = v29;
        }
        if ((uint8_t)sub_1459607c0(a2, ((void *)("Awards")), ((char *)((void *)this)) + 112, v25) == 0) {
            return 0;
        }
    }
L_b15:
    if (this->f0x9c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Team",   &v30);
            v31 = a3->f0x18_32;
            if (v31 != 0) {
                v32 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v32) == (uint32_t)v30) goto L_b16;
                    v32 = v32 + 4;
                } while ((uint64_t)((int64_t)v31 << 2) != v32);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("Team")), this->f0x9c_32)   == 0) {
            return 0;
        }
    }
L_b16:
    if (this->f0xa0_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Score1",   &v33);
            v34 = a3->f0x18_32;
            if (v34 != 0) {
                v35 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v35) == (uint32_t)v33) goto L_b17;
                    v35 = v35 + 4;
                } while ((uint64_t)((int64_t)v34 << 2) != v35);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("Score1")), this->f0xa0_32)   == 0) {
            return 0;
        }
    }
L_b17:
    if (this->f0xa4_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Score2",   &v36);
            v37 = a3->f0x18_32;
            if (v37 != 0) {
                v38 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v38) == (uint32_t)v36) goto L_b18;
                    v38 = v38 + 4;
                } while ((uint64_t)((int64_t)v37 << 2) != v38);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("Score2")), this->f0xa4_32)   == 0) {
            return 0;
        }
    }
L_b18:
    if (this->f0xa8_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Rnk",   &v39);
            v40 = a3->f0x18_32;
            if (v40 != 0) {
                v41 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v41) == (uint32_t)v39) goto L_b19;
                    v41 = v41 + 4;
                } while ((uint64_t)((int64_t)v40 << 2) != v41);
            }
        }
        if ((uint8_t)sub_1404e4af0(a2, ((void *)("Rnk")), this->f0xa8_32)   == 0) {
            return 0;
        }
    }
L_b19:
    if (this->f0xac_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v42);
            v43 = a3->f0x18_32;
            if (v43 != 0) {
                v44 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v44) == (uint32_t)v42) goto L_b20;
                    v44 = v44 + 4;
                } while ((uint64_t)((int64_t)v43 << 2) != v44);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), this->f0xac_32)   == 0) {
            return 0;
        }
    }
L_b20:
    v45 = ((char *)((void *)this)) + 176;
    v46 = (rbp & 0xffffffffffffff00) | 1;
    if (*(uint128_t *)v45 == 0) {
        return v46;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TxnId",   &v47);
        v48 = a3->f0x18_32;
        if (v48 != 0) {
            v49 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v49) == (uint32_t)v47) {
                    return v46;
                }
                v49 = v49 + 4;
            } while ((uint64_t)((int64_t)v48 << 2) != v49);
        }
    }
    if ((uint8_t)sub_1404e5320(a2, ((void *)("TxnId")), ((struct s_1410c9460_3 *)(v45))) != 0) {
        return v46;
    }
    return 0;
}
