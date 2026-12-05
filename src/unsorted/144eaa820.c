#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eaa820.h"
#include "unsorted/140048390.h"
#include "unsorted/1443a4de0.h"
#include "unsorted/144e641f0.h"

void sub_144eaa820(void)
{
    sub_144eaa830(); return;
}

void sub_144eaa830(void)
{
    sub_144eaa840(); return;
}

void sub_144eaa840(void)
{
    uint64_t v1, v6, v10, v12, v14;
    uint32_t v2, v3, v5, v7;
    int32_t v4;
    bool v8;
    int64_t v9, v11, v13;
    uint8_t local_78[80];

    v1 = *(uint64_u *)&g_149ae8960;
    *(v256_u *)&local_78[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v2 = (uint32_t)XApuGetResultCount(v1, 0);
    if (v2 == 0) {
        return;
    }
    v3 = v2;
    do {
        if ((int32_t)XApuDequeueResult(*(uint64_u *)&g_149ae8960, local_78)   < 0) goto continue_b8;
        v4 = *(uint32_u *)&local_78[4];
        v5 = *(uint32_u *)local_78;
        v6 = (int64_t)v4 * 12;
        v7 = *(uint32_u *)(g_149ae8c90 + v6);
        v8 = v5 != 2;
        if (((v7 == 3) & v8) != 0) goto continue_b8;
        if (v5 != 3) {
            if (v5 != 1) {
                if (!v8) {
                    sub_144eaa970((uint32_t)v4);
                    goto continue_b8;
                }
                if (v5 != 5 || v7 != 2) goto continue_b8;
                sub_144e64eb0((uint32_t)v4);
                v9 = (uint32_t)v4;
                v10 = 4;
                sub_144eaa940(v9, v10);
                goto continue_b8;
            }
        } else if (v7 == 4) {
            *(uint32_u *)(g_149ae8c94 + v6) = *(uint32_u *)&local_78[52];
            v11 = (uint32_t)v4;
            v12 = 5;
            sub_144eaa940(v11, v12);
            goto continue_b8;
        }
        if (v7 != 1) goto continue_b8;
        v13 = (uint32_t)v4;
        v14 = 4;
        sub_144eaa940(v13, v14);
    continue_b8:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

uint64_t sub_144eaa940(int32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1;
    *(uint32_u *)(g_149ae8c90 + v1 * 12) = a2;
    if ((a2 & 0xfffffffe) == 2) {
        return sub_144eaa9b0((uint32_t)a1);
    }
    return v1 * 3;
}

void sub_144eaa970(int32_t a1)
{
    if (a1 >= 0) {
        sub_144e64eb0((uint32_t)a1);
        sub_144eaa940((uint32_t)a1, 0);
        *(uint16_u *)(g_149ae896a + ((uint64_t)(uint32_t)a1 << 1)) = *(uint16_u *)&g_149ae8968;
        *(uint16_u *)&g_149ae8968 = a1;
    }
    return;
}

uint64_t sub_144eaa9b0(uint64_t a1)
{
    void *v1, *v5, *v7, *v8, *v9, *v11, *v15, *v16;
    uint32_t v2, v10, v17;
    uint64_t v3, v4, v6, v12, v13, v14;

    v1 = *(ptr_u *)&g_149ae8c78;
    v2 = *(uint32_u *)&g_149ae8c74;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        for (;;) {
            v5 = v1 + v4;
            if (*(uint32_u *)(v5 + 20) == (uint32_t)a1) {
                if (v3 - 40 == v4) {
                    a1 = (uint32_t)a1;
                    break;
                }
                v6 = v4 + 40;
                do {
                    v7 = v1 + v6;
                    if (*(uint32_u *)(v7 + 20) != (uint32_t)a1) {
                        *(uint64_u *)(v5 + 32) = *(uint64_u *)(v7 + 32);
                        *(v256_u *)v5 = *(v256_u *)v7;
                        v5 = v5 + 40;
                    }
                    v6 = v6 + 40;
                } while (v3 != v6);
                a1 = (uint32_t)a1;
                break;
            }
            v4 = v4 + 40;
            if (v3 == v4) goto L_b2;
        }
    } else {
        v5 = v1;
    }
    v8 = v1 + (uint64_t)v2 * 40;
    if (v5 != v8) {
        memmove(v5, v8, (uint64_t)*(uint32_u *)&g_149ae8c74 * 40 + *(uint64_u *)&g_149ae8c78 - (uint64_t)v8);
        *(uint32_u *)&g_149ae8c74 = *(uint32_u *)&g_149ae8c74 + (uint32_t)(((uint64_t)v8 - (uint64_t)v5) >> 3) * 0x33333333;
        a1 = (uint32_t)a1;
    }
L_b2:
    v9 = *(ptr_u *)&g_149ae8c88;
    v10 = *(uint32_u *)&g_149ae8c84;
    if (v10 == 0) {
        v11 = v9;
    } else {
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
        v13 = 0;
        for (;;) {
            v11 = v9 + v13;
            if (*(uint32_u *)(v11 + 20) == (uint32_t)a1) break;
            v13 = v13 + 40;
            if (v12 == v13) {
                return (uint64_t)v9;
            }
        }
        if (v12 - 40 != v13) {
            v14 = v13 + 40;
            do {
                v15 = v9 + v14;
                if (*(uint32_u *)(v15 + 20) != (uint32_t)a1) {
                    *(uint64_u *)(v11 + 32) = *(uint64_u *)(v15 + 32);
                    *(v256_u *)v11 = *(v256_u *)v15;
                    v11 = v11 + 40;
                }
                v14 = v14 + 40;
            } while (v12 != v14);
        }
    }
    v16 = v9 + (uint64_t)v10 * 40;
    if (v11 == v16) {
        return (uint64_t)v9;
    }
    memmove(v11, v16, (uint64_t)*(uint32_u *)&g_149ae8c84 * 40 + *(uint64_u *)&g_149ae8c88 - (uint64_t)v16);
    v17 = (uint32_t)(((uint64_t)v16 - (uint64_t)v11) >> 3) * 0x33333333;
    *(uint32_u *)&g_149ae8c84 = *(uint32_u *)&g_149ae8c84 + v17;
    return v17;
}
