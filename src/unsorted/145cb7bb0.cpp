#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb7bb0.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/14262e5d0.h"
#include "unsorted/144fc2180.h"

int32_t class_146203760::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15, v17, v19, v21, v23, v25, v27;
    int32_t v2, v5, v8, v11, v14, v18, v22, v26;
    uint32_t v16, v20, v24;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgType",   &v1);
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
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("PlProgType")), this->f0x40_32)   == 0) {
        return 0;
    }
L_b3:
    if (this->f0x44_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgSubType",   &v4);
            v5 = a3->f0x18_32;
            if (v5 != 0) {
                v6 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b6;
                    v6 = v6 + 4;
                    if ((uint64_t)((int64_t)v5 << 2) == v6) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("PlProgSubType")), this->f0x44_32)   == 0) {
            return 0;
        }
    }
L_b6:
    if (this->f0x48_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CharName",   &v7);
            v8 = a3->f0x18_32;
            if (v8 != 0) {
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b9;
                    v9 = v9 + 4;
                    if ((uint64_t)((int64_t)v8 << 2) == v9) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("CharName")), this->f0x48_32)   == 0) {
            return 0;
        }
    }
L_b9:
    if (this->f0x4c_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ChangeType",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) goto L_b12;
                    v12 = v12 + 4;
                    if ((uint64_t)((int64_t)v11 << 2) == v12) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("ChangeType")), this->f0x4c_32)   == 0) {
            return 0;
        }
    }
L_b12:
    if (this->f0x50_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Award",   &v13);
            v14 = a3->f0x18_32;
            if (v14 != 0) {
                v15 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v15) == (uint32_t)v13) goto L_b13;
                    v15 = v15 + 4;
                } while ((uint64_t)((int64_t)v14 << 2) != v15);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("Award")), this->f0x50_32)   == 0) {
            return 0;
        }
    }
L_b13:
    if (this->f0x54_32 == 0) {
        v16 = this->f0x4c_32;
        if (v16 != 0x24672fd4 && v16 != 0x28f3f8c) goto L_b16;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgLvl",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) goto L_b16;
                v19 = v19 + 4;
                if ((uint64_t)((int64_t)v18 << 2) == v19) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("PlProgLvl")), this->f0x54_32)   == 0) {
        return 0;
    }
L_b16:
    if (this->f0x58_32 == 0) {
        v20 = this->f0x4c_32;
        if (v20 != 0x24672fd4 && v20 != 0x28f3f8c) goto L_b19;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlProgAmt",   &v21);
        v22 = a3->f0x18_32;
        if (v22 != 0) {
            v23 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v23) == (uint32_t)v21) goto L_b19;
                v23 = v23 + 4;
                if ((uint64_t)((int64_t)v22 << 2) == v23) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("PlProgAmt")), this->f0x58_32)   == 0) {
        return 0;
    }
L_b19:
    v24 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x5c_32 == 0) {
        return v24;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "ChangeRsn",   &v25);
        v26 = a3->f0x18_32;
        if (v26 != 0) {
            v27 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v27) == (uint32_t)v25) {
                    return v24;
                }
                v27 = v27 + 4;
            } while ((uint64_t)((int64_t)v26 << 2) != v27);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("ChangeRsn")), this->f0x5c_32)   != 0) {
        return v24;
    }
    return 0;
}
