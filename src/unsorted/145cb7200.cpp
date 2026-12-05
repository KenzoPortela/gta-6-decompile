#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb7200.h"
#include "unsorted/140003730.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14262d410.h"
#include "unsorted/144fc2180.h"

int8_t class_146203620::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v14, v16, v17, v19, v20;
    int32_t v2, v5, v8, v11, v15, v18;
    uint32_t v13;
    uint8_t v21;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Plat",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b18;
                v3 = v3 + 4;
                if ((uint64_t)((int64_t)v2 << 2) == v3) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("Plat")), ((char *)((void *)this)) + 32) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b18:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GenFlg",   &v4);
        v5 = a3->f0x18_32;
        if (v5 != 0) {
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b23;
                v6 = v6 + 4;
                if ((uint64_t)((int64_t)v5 << 2) == v6) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("GenFlg")), this->f0x40_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b23:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BldExec",   &v7);
        v8 = a3->f0x18_32;
        if (v8 != 0) {
            v9 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b28;
                v9 = v9 + 4;
                if ((uint64_t)((int64_t)v8 << 2) == v9) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("BldExec")), ((char *)((void *)this)) + 68) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b28:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "BldRgn",   &v10);
        v11 = a3->f0x18_32;
        if (v11 != 0) {
            v12 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) {
                    v13 = v11;
                    goto L_b9;
                }
                v12 = v12 + 4;
                if ((uint64_t)((int64_t)v11 << 2) == v12) break;
            }
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("BldRgn")), ((char *)((void *)this)) + 100) == 0) {
        return 0;
    }
    v13 = a3->f0x18_32;
L_b9:
    if (this->f0x74_8 != 0) {
        if (v13 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CntryCode",   &v14);
            v15 = a3->f0x18_32;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) goto L_b41;
                    v16 = v16 + 4;
                } while ((uint64_t)((int64_t)v15 << 2) != v16);
            }
        }
        if ((uint8_t)sub_1404e32d0(a2, ((void *)("CntryCode")), ((char *)((void *)this)) + 116) == 0) {
            return 0;
        }
        v13 = a3->f0x18_32;
    }
    if (v13 != 0) {
    L_b41:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "GameEntl",   &v17);
        v18 = a3->f0x18_32;
        if (v18 != 0) {
            v19 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v19) == (uint32_t)v17) {
                    return 1;
                }
                v19 = v19 + 4;
            } while ((uint64_t)((int64_t)v18 << 2) != v19);
        }
    }
    v20 = sub_1404e39d0(a2, ((void *)("GameEntl")), this->f0x7c_32);
    if ((uint8_t)v20 == 0) {
        v21 = 0;
    } else {
        v21 = 1;
    }
    return v21;
}
