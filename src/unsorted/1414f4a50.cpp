#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f4a50.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/1414f4cb0.h"
#include "unsorted/142d619b0.h"

void class_146370c50::vf2()
{
    if (this->f0x50_32 == 1) {
        sub_1414f4a60(this); return;
    }
    return;
}

void sub_1414f4a60(struct class_146370c50 *a1)
{
    uint32_t v1;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        sub_1414f4a80(a1); return;
    }
    if (v1 == 1) {
        sub_142d61e10(a1); return;
    }
    return;
}

void sub_1414f4a80(struct class_146370c50 *a1)
{
    uint32_t v1, v2, v6, v7, v8, v11, v15, v16;
    v256_t v3, v4, v5;
    uint64_t v9, v10, v13, v17;
    uint128_t v12;
    uint8_t v14;
    uint8_t local_958[32];
    uint8_t local_938[2320];

    v1 = a1->f0xc70_32;
    if (v1 == 0) {
        a1->f0x50_32 = 0;
    } else {
        v2 = (uint32_t)sub_140b8fe70(v1, 3);
        if (v2 == 1) {
            v3 = *(v256_t *)&g_14615d280;
            v4 = *(v256_t *)&g_14615d2a0;
            v5 = *(v256_t *)&g_14615d2c0;
            a1->f0x64_32 = 0;
            *(v256_u *)&local_938[1088] = v3;
            *(v256_u *)&local_938[1056] = v4;
            *(v256_u *)&local_938[1024] = v5;
            *(v256_u *)&local_938[1184] = v3;
            *(v256_u *)&local_938[1152] = v4;
            *(v256_u *)&local_938[1120] = v5;
            *(v256_u *)&local_938[1280] = v3;
            *(v256_u *)&local_938[1248] = v4;
            *(v256_u *)&local_938[1216] = v5;
            *(v256_u *)&local_938[1376] = v3;
            *(v256_u *)&local_938[1344] = v4;
            *(v256_u *)&local_938[1312] = v5;
            *(v256_u *)&local_938[1472] = v3;
            *(v256_u *)&local_938[1440] = v4;
            *(v256_u *)&local_938[1408] = v5;
            *(v256_u *)&local_938[1568] = v3;
            *(v256_u *)&local_938[1536] = v4;
            *(v256_u *)&local_938[1504] = v5;
            *(v256_u *)&local_938[1664] = v3;
            *(v256_u *)&local_938[1632] = v4;
            *(v256_u *)&local_938[1600] = v5;
            *(v256_u *)&local_938[1760] = v3;
            *(v256_u *)&local_938[1728] = v4;
            *(v256_u *)&local_938[1696] = v5;
            *(uint128_t *)&local_938[2304] = 0;
            if ((uint32_t)sub_1414f4cb0(a1->f0xc70_32, ((struct s_1414f4cc0_1 *)(local_938))) == 0) {
                v6 = *(uint32_u *)&local_938[2304];
                if (v6 != 0) {
                    v7 = a1->f0x60_32;
                    v8 = a1->f0x64_32;
                    v9 = 0;
                    v10 = 1024;
                    do {
                        if (v8 == v7) {
                            v11 = v7;
                        } else {
                            v12 = *(uint128_t *)(local_958 + (v9 << 2) + 32);
                            v13 = (uint64_t)local_958 + v9;
                            v14 = *(uint32_u *)(v13 + 2080);
                            v15 = *(uint32_u *)(v13 + 1824);
                            v16 = v8 + 1;
                            a1->f0x64_32 = v16;
                            v17 = (uint64_t)a1 + 112 + (uint64_t)v8 * 48;
                            *(uint128_t *)v17 = v12;
                            *(uint64_u *)(v17 + 16) = *(uint64_u *)(local_958 + v10 + 32);
                            *(uint32_u *)(v17 + 24) = 0;
                            *(uint32_u *)(v17 + 28) = v15;
                            *(uint8_t *)(v17 + 32) = v14 & 1;
                            *(uint8_t *)(v17 + 33) = (v14 & 0x18) != 0;
                            *(uint8_t *)(v17 + 34) = (v14 >> 5) & 1;
                            v11 = v16;
                        }
                        v9 = v9 + 4;
                        v8 = v11;
                        v10 = v10 + 12;
                    } while ((uint64_t)v6 << 2 != v9);
                }
            }
            a1->f0xc70_32 = 0;
            a1->f0x50_32 = 2;
        } else if (v2 == 2) {
            a1->f0xc70_32 = 0;
            a1->f0x50_32 = 0;
        }
    }
    return;
}
