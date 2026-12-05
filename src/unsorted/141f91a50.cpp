#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f91a50.h"
#include "unsorted/140003730.h"
#include "unsorted/140005a50.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e3090.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e5310.h"
#include "unsorted/144fc2180.h"

int32_t sub_141f91a50(struct s_141f91a50_0 *a1, struct s_1404e33d0_0 *a2, struct s_141f91a50_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v14, v16;
    int32_t v2, v5, v8, v11, v15;
    uint32_t v13;

    if ((uint8_t)((struct class_1463973c0 *)((struct class_1463973c0 *)a1))->vf6(a2, a3) == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnSubType",   &v1);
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
    if ((uint8_t)sub_1404e39d0(a2, ((void *)("AxnSubType")), a1->f0x40_32)   == 0) {
        return 0;
    }
L_b3:
    if (a1->f0x88_8 == 1) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AxnSt",   &v4);
            v5 = a3->f0x18_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v6) == (uint32_t)v4) goto L_b4;
                    v6 = v6 + 4;
                } while ((uint64_t)((int64_t)v5 << 2) != v6);
            }
        }
        if ((uint8_t)sub_1404e32e0(a2, ((void *)("AxnSt")), a1->f0x44_8)   == 0) {
            return 0;
        }
    }
L_b4:
    if (a1->f0x89_8 == 1) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Data1",   &v7);
            v8 = a3->f0x18_32;
            if (v8 != 0) {
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v9) == (uint32_t)v7) goto L_b7;
                    v9 = v9 + 4;
                    if ((uint64_t)((int64_t)v8 << 2) == v9) break;
                }
            }
        }
        if ((uint8_t)sub_1404e5310(a2, ((void *)("Data1")), a1->f0x48_64)   == 0) {
            return 0;
        }
    }
L_b7:
    if (a1->f0x8a_8 == 1) {
        if (a3->f0x18_32 != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Data2",   &v10);
            v11 = a3->f0x18_32;
            if (v11 != 0) {
                v12 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)a3)) + v12) == (uint32_t)v10) goto L_b10;
                    v12 = v12 + 4;
                    if ((uint64_t)((int64_t)v11 << 2) == v12) break;
                }
            }
        }
        if ((uint8_t)sub_1404e5310(a2, ((void *)("Data2")), a1->f0x50_64)   == 0) {
            return 0;
        }
    }
L_b10:
    v13 = (rbp & 0xffffffffffffff00) | 1;
    if (a1->f0x58_8 == 0) {
        return v13;
    }
    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Data3",   &v14);
        v15 = a3->f0x18_32;
        if (v15 != 0) {
            v16 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v16) == (uint32_t)v14) {
                    return v13;
                }
                v16 = v16 + 4;
            } while ((uint64_t)((int64_t)v15 << 2) != v16);
        }
    }
    if ((uint8_t)sub_1404e32d0(a2, ((void *)("Data3")), ((char *)((void *)a1)) + 88) != 0) {
        return v13;
    }
    return 0;
}
