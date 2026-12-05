#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14266fa40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14266d3d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

void sub_14266fa40(uint32_t a1)
{
    uint16_t v1, v15;
    void *v2, *v4, *v6, *v8, *v11, *v12, *v16, *v19;
    bool v3;
    uint64_t v5, v7, v10, v14, v17;
    uint32_t v9;
    struct s_1450caf90_0 *v13;
    struct s_1450cb0e0_0 *v18;

    v1 = *(uint16_u *)&g_14aaf3f70;
    v2 = *(ptr_u *)&g_14aaf3f68;
    v3 = v1 == 0;
    if (!v3) {
        v4 = v2;
        v5 = v1;
        do {
            if (*(uint32_u *)v4 == a1) {
                v6 = v4 + 4;
                *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
                return;
            }
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (v1 != *(uint16_u *)&g_14aaf3f78) {
        v7 = v1;
        v8 = v2;
    } else {
        v9 = (uint64_t)v1 + 16;
        v8 = (void *)sub_144d9c140(8, v9 << 4);
        if (!v3) {
            v10 = 0;
            do {
                if ((uint64_t)v8 + v10 == 0) goto continue_b10;
                v11 = v2 + v10;
                v12 = v8 + 8 + v10;
                *(uint64_u *)(v12 - 8) = *(uint64_u *)v11;
                v13 = *(ptr_u *)(v11 + 8);
                *(ptr_u *)v12 = v13;
                if (v13 != NULL) {
                    sub_1450caf90(v13, v12);
                }
            continue_b10:
                v10 = v10 + 16;
            } while ((uint32_t)v1 << 4 != v10);
        }
        v14 = ((uint32_t)v1 << 4) + (uint64_t)v8;
        if (v8 != NULL) {
            *(uint32_u *)v14 = 0;
            *(uint64_u *)(v14 + 8) = 0;
        }
        *(uint32_u *)(v14 + 16) = 0;
        *(uint64_u *)(v14 + 24) = 0;
        *(uint32_u *)(v14 + 32) = 0;
        *(uint64_u *)(v14 + 40) = 0;
        *(uint32_u *)(v14 + 48) = 0;
        *(uint64_u *)(v14 + 56) = 0;
        *(uint32_u *)(v14 + 64) = 0;
        *(uint64_u *)(v14 + 72) = 0;
        *(uint32_u *)(v14 + 80) = 0;
        *(uint64_u *)(v14 + 88) = 0;
        *(uint32_u *)(v14 + 96) = 0;
        *(uint64_u *)(v14 + 104) = 0;
        *(uint32_u *)(v14 + 112) = 0;
        *(uint64_u *)(v14 + 120) = 0;
        *(uint32_u *)(v14 + 128) = 0;
        *(uint64_u *)(v14 + 136) = 0;
        *(uint32_u *)(v14 + 144) = 0;
        *(uint64_u *)(v14 + 152) = 0;
        *(uint32_u *)(v14 + 160) = 0;
        *(uint64_u *)(v14 + 168) = 0;
        *(uint32_u *)(v14 + 176) = 0;
        *(uint64_u *)(v14 + 184) = 0;
        *(uint32_u *)(v14 + 192) = 0;
        *(uint64_u *)(v14 + 200) = 0;
        *(uint32_u *)(v14 + 208) = 0;
        *(uint64_u *)(v14 + 216) = 0;
        *(uint32_u *)(v14 + 224) = 0;
        *(uint64_u *)(v14 + 232) = 0;
        *(uint32_u *)(v14 + 240) = 0;
        *(uint64_u *)(v14 + 248) = 0;
        v15 = *(uint16_u *)&g_14aaf3f78;
        if (v15 != 0) {
            v16 = v2 + 8;
            v17 = (uint32_t)v15 << 4;
            do {
                v18 = *(ptr_u *)v16;
                if (v18 != NULL) {
                    sub_1450cb0e0(v18, v16);
                }
                *(uint64_u *)v16 = 0;
                v16 = v16 + 16;
                v17 = v17 - 16;
            } while (v17 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v7 = *(uint16_u *)&g_14aaf3f70;
        *(uint16_u *)&g_14aaf3f78 = v9;
        *(ptr_u *)&g_14aaf3f68 = v8;
    }
    *(uint16_u *)&g_14aaf3f70 = v7 + 1;
    v19 = v8 + ((uint32_t)(uint16_t)v7 << 4);
    *(uint32_u *)v19 = a1;
    *(uint32_u *)(v19 + 4) = 1;
    sub_140872980(v19 + 8, sub_14266e880(a1)); return;
}
