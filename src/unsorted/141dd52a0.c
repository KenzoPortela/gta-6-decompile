#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dd52a0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141b3ed70.h"
#include "unsorted/1422de110.h"
#include "unsorted/1425974b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145bdae00.h"
#include "unsorted/145bdae50.h"
#include "unsorted/145bdaea0.h"
#include "unsorted/145bdaef0.h"

void sub_141dd52a0(int32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v8, v12;
    void *v3, *v5, *v6, *v11;
    uint32_t v7, v10;
    int64_t v9;
    uint8_t local_38[12];

    v1 = a5;
    if (*(uint64_u *)&g_14ab46988 == 0) {
        v2 = sub_144d9c160(0x479020);
        if (v2 == 0) {
            v3 = NULL;
        } else {
            *(uint64_u *)v2 = 64;
            v4 = 0;
            do {
                v5 = (void *)(v2 + v4);
                *(uint64_u *)(v5 + 32) = 0;
                *(uint32_u *)(v5 + 40) = 0;
                *(uint32_u *)(v5 + 0x11e40) = 0;
                v4 = v4 + 0x11e40;
            } while (v4 != 0x479000);
            v3 = (void *)(v2 + 32);
        }
        *(ptr_u *)&g_14ab46988 = v3;
    }
    sub_141dd53c0((uint32_t)a1, a2, a3, a4, v1);
    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    if (a1 != 0) {
        sub_145bdae00(local_38, (uint32_t)a1);
        if (a1 >= 1) {
            v6 = *(ptr_u *)local_38;
            v7 = *(uint16_u *)&local_38[8];
            v8 = *(uint64_u *)&g_14ab46988;
            v9 = (uint32_t)a1;
            do {
                v10 = v7 + 1;
                v11 = v6 + ((uint32_t)(uint16_t)v7 << 4);
                *(uint64_u *)v11 = v8;
                *(ptr_u *)(v11 + 8) = a2;
                v7 = v10;
                v8 = v8 + 0x11e40;
                a2 = a2 + 64;
                v9 = v9 - 1;
            } while (v9 != 0);
            *(uint16_u *)&local_38[8] = v10;
        }
    }
    sub_141dd5580(local_38);
    if (*(uint16_u *)&local_38[10] != 0) {
        v12 = *(uint64_u *)local_38;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_141dd53c0(int32_t a1, void *a2, int32_t a3, int32_t a4, uint64_t a5)
{
    void *v1, *v3, *v8, *v11, *v14, *v17;
    uint64_t v2, v5, v6, v7, v9, v15, v18, v19;
    uint16_t v4, v16;
    uint32_t v10, v13;
    v256_t v12;

    v1 = (void *)a5;
    v2 = *(uint64_u *)&g_14764b2a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14764b2a8 = 0;
    *(uint16_u *)&g_14764b2b0 = 0;
    *(uint16_u *)&g_14764b2b8 = 0;
    if (a4 != 0) {
        sub_145bdae50((uint32_t)a4);
        if (a4 >= 1) {
            v3 = *(ptr_u *)&g_14764b2a8;
            v4 = *(uint16_u *)&g_14764b2b0;
            v5 = 0;
            do {
                v6 = v5 + 1;
                *(uint64_u *)(v3 + ((uint64_t)(uint16_t)(v4 + v5) << 3)) = *(uint64_u *)(v1 + (v5 << 3));
                v5 = v6;
            } while ((uint32_t)a4 != v5);
            *(uint16_u *)&g_14764b2b0 = v4 + (uint32_t)v6;
        }
    }
    v7 = *(uint64_u *)&g_14764b278;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14764b278 = 0;
    *(uint16_u *)&g_14764b280 = 0;
    *(uint16_u *)&g_14764b288 = 0;
    if (a1 != 0) {
        sub_145bdaea0((uint32_t)a1);
        if (a1 >= 1) {
            v8 = *(ptr_u *)&g_14764b278;
            v9 = 0;
            v10 = *(uint16_u *)&g_14764b280;
            do {
                v11 = a2 + v9;
                v12 = *(v256_u *)v11;
                v13 = v10 + 1;
                v9 = v9 + 64;
                v14 = v8 + ((uint32_t)(uint16_t)v10 << 6);
                *(v256_u *)(v14 + 32) = *(v256_u *)(v11 + 32);
                *(v256_u *)v14 = v12;
                v10 = v13;
            } while ((uint64_t)(uint32_t)a1 << 6 != v9);
            *(uint16_u *)&g_14764b280 = v13;
        }
    }
    v15 = *(uint64_u *)&g_14764b290;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint64_u *)&g_14764b290 = 0;
    *(uint16_u *)&g_14764b298 = 0;
    *(uint16_u *)&g_14764b2a0 = 0;
    if (a3 == 0) {
        return;
    }
    sub_145bdaef0((uint32_t)a3);
    if (a3 >= 1) {
        v16 = *(uint16_u *)&g_14764b298;
        v17 = *(ptr_u *)&g_14764b290;
        v18 = 0;
        do {
            v19 = v18 + 1;
            *(uint32_u *)(v17 + ((uint64_t)(uint16_t)(v16 + v18) << 2)) = *(uint32_u *)(g_14ab4bad8 + (v18 << 2));
            v18 = v19;
        } while ((uint32_t)a3 != v18);
        *(uint16_u *)&g_14764b298 = v16 + (uint32_t)v19;
    }
    return;
}

void sub_141dd5580(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v10;
    uint32_t v4, v5, v7;
    struct s_141dd5580_32 *v8, *v9;
    uint8_t local_4b8[24];
    uint8_t local_498[16];
    uint8_t local_488[1072];

    v1 = *(uint8_t *)&g_14764b270;
    *(uint8_t *)&local_4b8[23] = 0;
    *(uint32_u *)&local_4b8[16] = 0;
    *(uint128_t *)local_4b8 = 0;
    if (v1 == 1) {
        v2 = 4;
        v3 = 0;
        for (;;) {
            *(uint32_u *)sub_1422de110(local_4b8, *(uint64_u *)&g_14ab7ed20 + v2) = v3;
            if (*(uint8_t *)&g_14764b270 != 1) break;
            if (v3 < 1406) {
                v2 = v2 + 24;
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)local_498 = 0;
    *(uint64_u *)&local_498[8] = sub_1419ecd00();
    *(uint32_u *)local_498 = *(uint32_u *)local_498 + 10;
    *(ptr_u *)local_488 = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[8] = 0;
    *(uint16_u *)&local_488[12] = 1280;
    *(uint64_u *)&local_488[32] = a1;
    *(ptr_u *)&local_488[40] = local_4b8;
    *(uint32_u *)&local_488[48] = 0;
    *(ptr_u *)&local_488[56] = local_498;
    *(ptr_u *)&local_488[112] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[120] = 0;
    *(uint16_u *)&local_488[124] = 1280;
    *(uint64_u *)&local_488[144] = a1;
    *(ptr_u *)&local_488[152] = local_4b8;
    *(uint32_u *)&local_488[160] = 1;
    *(ptr_u *)&local_488[168] = local_498;
    *(ptr_u *)&local_488[224] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[232] = 0;
    *(uint16_u *)&local_488[236] = 1280;
    *(uint64_u *)&local_488[256] = a1;
    *(ptr_u *)&local_488[264] = local_4b8;
    *(uint32_u *)&local_488[272] = 2;
    *(ptr_u *)&local_488[280] = local_498;
    *(ptr_u *)&local_488[336] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[344] = 0;
    *(uint16_u *)&local_488[348] = 1280;
    *(uint64_u *)&local_488[368] = a1;
    *(ptr_u *)&local_488[376] = local_4b8;
    *(uint32_u *)&local_488[384] = 3;
    *(ptr_u *)&local_488[392] = local_498;
    *(ptr_u *)&local_488[448] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[456] = 0;
    *(uint16_u *)&local_488[460] = 1280;
    *(uint64_u *)&local_488[480] = a1;
    *(ptr_u *)&local_488[488] = local_4b8;
    *(uint32_u *)&local_488[496] = 4;
    *(ptr_u *)&local_488[504] = local_498;
    *(ptr_u *)&local_488[560] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[568] = 0;
    *(uint16_u *)&local_488[572] = 1280;
    *(uint64_u *)&local_488[592] = a1;
    *(ptr_u *)&local_488[600] = local_4b8;
    *(uint32_u *)&local_488[608] = 5;
    *(ptr_u *)&local_488[616] = local_498;
    *(ptr_u *)&local_488[672] = (void *)sub_142597bf0;
    *(uint16_u *)&local_488[684] = 1280;
    *(uint32_u *)&local_488[680] = 0;
    *(uint64_u *)&local_488[704] = a1;
    *(ptr_u *)&local_488[712] = local_4b8;
    *(uint32_u *)&local_488[720] = 6;
    *(ptr_u *)&local_488[728] = local_498;
    *(ptr_u *)&local_488[784] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[792] = 0;
    *(uint16_u *)&local_488[796] = 1280;
    *(uint64_u *)&local_488[816] = a1;
    *(ptr_u *)&local_488[824] = local_4b8;
    *(uint32_u *)&local_488[832] = 7;
    *(ptr_u *)&local_488[840] = local_498;
    *(ptr_u *)&local_488[896] = (void *)sub_142597bf0;
    *(uint16_u *)&local_488[908] = 1280;
    *(uint32_u *)&local_488[904] = 0;
    *(uint64_u *)&local_488[928] = a1;
    *(ptr_u *)&local_488[936] = local_4b8;
    *(uint32_u *)&local_488[944] = 8;
    *(ptr_u *)&local_488[952] = local_498;
    *(ptr_u *)&local_488[1008] = (void *)sub_142597bf0;
    *(uint32_u *)&local_488[1016] = 0;
    *(uint8_t *)&local_488[1020] = 0;
    *(uint8_t *)&local_488[1021] = 5;
    *(uint64_u *)&local_488[1040] = a1;
    *(ptr_u *)&local_488[1048] = local_4b8;
    *(uint32_u *)&local_488[1056] = 9;
    *(ptr_u *)&local_488[1064] = local_498;
    sub_1452718b0(local_488, 10, 112);
    if (*(uint32_u *)local_498 != 0) {
        v4 = *(uint32_u *)local_498;
        *(uint32_u *)local_498 = v4 + 0x80000000;
        if (v4 != 0) {
            sub_1401784d0(*(uint64_u *)&local_498[8]);
        }
        *(uint32_u *)local_498 = 0;
    }
    CloseHandle(*(uint64_u *)&local_498[8]);
    v5 = *(uint32_u *)&local_4b8[8];
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)local_4b8 + (v6 << 3));
            if (v8 == NULL) goto continue_b13;
            do {
                v9 = (struct s_141dd5580_32 *)v8->f0x8_64;
                sub_144d9c130(v8);
                v8 = v9;
            } while (v8 != NULL);
            v7 = *(uint32_u *)&local_4b8[8];
        continue_b13:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = *(uint64_u *)local_4b8;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}
