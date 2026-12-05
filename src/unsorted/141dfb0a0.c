#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dfb0a0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040120.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/140450610.h"
#include "unsorted/140ef9a50.h"
#include "unsorted/1410872a0.h"
#include "unsorted/1424e8310.h"
#include "unsorted/145413420.h"
#include "unsorted/1458133f0.h"
#include "unsorted/145b3aa40.h"

void sub_141dfb0a0(void *a1)
{
    struct s_141dfb0a0_32 *v1;
    uint64_t v2, v4, v8, v11, v17, v18;
    uint16_t v3, v5, v9, v13;
    uint32_t v6, v14, v15;
    void *v7, *v12, *v16;
    struct s_141dfb0a0_33 *v10;
    uint32_t local_9c;
    uint8_t local_98[17];

    sub_145b3aa40(a1);
    v1 = *(ptr_u *)&g_148fe66d8;
    v2 = v1->f0x8_16;
    v3 = *(uint16_u *)&g_148fe66c0;
    v4 = v2 + v3;
    if ((uint32_t)v4 > *(uint16_u *)&g_148fe66c2) {
        sub_145813470(v4, v3);
        v2 = v1->f0x8_16;
        v5 = v2;
    } else {
        v5 = v2;
    }
    v6 = (uint32_t)v2 + *(uint32_u *)&g_148fe66cc;
    if (*(uint32_u *)&g_148fe66c8 * 1392 / 100 < v6) {
        sub_1424e8310(&g_148fe66c8, v6);
        v5 = v1->f0x8_16;
    }
    if (v5 != 0) {
        v7 = (void *)v1->f0x0_64;
        v8 = 0;
        do {
            v9 = *(uint16_u *)&g_148fe66c0;
            v10 = *(ptr_u *)(v7 + v8);
            if (v9 == *(uint16_u *)&g_148fe66c2) {
                sub_145813470((uint64_t)v9 + 16, v9);
                v11 = *(uint16_u *)&g_148fe66c0;
            } else {
                v11 = v9;
            }
            v12 = *(ptr_u *)&g_148fe66b8;
            v13 = v11 + 1;
            *(uint16_u *)&g_148fe66c0 = v13;
            *(ptr_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = v10;
            v14 = v10->f0x8_32;
            local_9c = v14;
            sub_1410872a0(&g_148fe66c8, local_98, &local_9c);
            v15 = *(uint32_u *)&local_98[12];
            v16 = *(ptr_u *)local_98;
            v17 = v15 & 0xf;
            v18 = v15 >> 4;
            if (*(uint8_t *)&local_98[16] == 1) {
                *(uint32_u *)(v16 + v18 * 144 + (v17 << 3) + 16) = v14;
            }
            v8 = v8 + 8;
            *(uint32_u *)(v16 + v18 * 144 + (v17 << 3) + 20) = (uint32_t)v13 - 1;
        } while ((uint32_t)v5 << 3 != v8);
    }
    sub_140324570(local_98, &g_148fe66d8, 1);
    sub_145413420();
    sub_140324490(local_98);
    sub_140ef9a50();
    return;
}
