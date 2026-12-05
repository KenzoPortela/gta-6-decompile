#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb8080.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e4280.h"
#include "unsorted/14262e5d0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1459607c0.h"

int32_t class_146203e40::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v5, v7, v8, v10, v12, v14, v15, v17, v18, v20, v22, v24, v28, v30;
    int32_t v2, v6, v9, v13, v16, v19, v23, v29;
    uint32_t v4, v11, v21, v25, v27;
    int64_t v26;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)this))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (this->f0x54_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineState",   &v1);
            v2 = a3->f0x18_32;
            if (v2 != 0) {
                v3 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v3) == (uint32_t)v1) goto L_b2;
                    v3 = v3 + 4;
                } while ((uint64_t)((int64_t)v2 << 2) != v3);
            }
        }
        v4 = this->f0x54_32;
        if (v4 != 0) {
            if ((uint8_t)sub_1459607c0(a2, ((void *)("CineState")), ((char *)((void *)this)) + 64, v4) == 0) {
                return 0;
            }
        }
    }
L_b2:
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineType",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v7) == (uint32_t)v5) goto L_b32;
                v7 = v7 + 4;
                if ((uint64_t)((int64_t)v6 << 2) == v7) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CineType")), this->f0x58_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b32:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineName",   &v8);
        v9 = a3->f0x18_32;
        if (v9 != 0) {
            v10 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v10) == (uint32_t)v8) {
                    v11 = v9;
                    goto L_b7;
                }
                v10 = v10 + 4;
                if ((uint64_t)((int64_t)v9 << 2) == v10) break;
            }
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("CineName")), this->f0x5c_32)   == 0) {
        return 0;
    }
    v11 = a3->f0x18_32;
L_b7:
    if (this->f0x60_32 != 0) {
        if (v11 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineEndRsn",   &v12);
            v13 = a3->f0x18_32;
            if (v13 != 0) {
                v14 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v14) == (uint32_t)v12) goto L_b42;
                    v14 = v14 + 4;
                    if ((uint64_t)((int64_t)v13 << 2) == v14) break;
                }
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("CineEndRsn")), this->f0x60_32)   == 0) {
            return 0;
        }
        v11 = a3->f0x18_32;
    }
    if (v11 != 0) {
    L_b42:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "CineDur",   &v15);
        v16 = a3->f0x18_32;
        if (v16 != 0) {
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v17) == (uint32_t)v15) goto L_b13;
                v17 = v17 + 4;
                if ((uint64_t)((int64_t)v16 << 2) == v17) break;
            }
        }
    }
    if ((uint8_t)sub_1404e4af0(a2, ((void *)("CineDur")), this->f0x64_32)   == 0) {
        return 0;
    }
L_b13:
    if (this->f0x68_32 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "WpnHand",   &v18);
            v19 = a3->f0x18_32;
            if (v19 != 0) {
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v20) == (uint32_t)v18) goto L_b14;
                    v20 = v20 + 4;
                } while ((uint64_t)((int64_t)v19 << 2) != v20);
            }
        }
        if ((uint8_t)sub_1404e39d0(a2, ((void *)("WpnHand")), this->f0x68_32)   == 0) {
            return 0;
        }
    }
L_b14:
    v21 = this->f0x80_32;
    if (v21 != 0) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "PlClothes",   &v22);
            v23 = a3->f0x18_32;
            if (v23 != 0) {
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v24) == (uint32_t)v22) goto L_b17;
                    v24 = v24 + 4;
                } while ((uint64_t)((int64_t)v23 << 2) != v24);
            }
            v25 = this->f0x80_32;
            if (v25 == 0) goto L_b17;
            v26 = v25;
        } else {
            v26 = v21;
        }
        if ((uint8_t)sub_1459607c0(a2, ((void *)("PlClothes")), ((char *)((void *)this)) + 108, v26) == 0) {
            return 0;
        }
    }
L_b17:
    v27 = (rbp & 0xffffffffffffff00) | 1;
    if (this->f0x84_32 == 0) {
        return v27;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "VehName",   &v28);
        v29 = a3->f0x18_32;
        if (v29 != 0) {
            v30 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v30) == (uint32_t)v28) {
                    return v27;
                }
                v30 = v30 + 4;
            } while ((uint64_t)((int64_t)v29 << 2) != v30);
        }
    }
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("VehName")), this->f0x84_32)   != 0) {
        return v27;
    }
    return 0;
}
