#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b5960.h"
#include "unsorted/140031d50.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140646970.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f1fce0.h"
#include "unsorted/1453b78a0.h"
#include "unsorted/1453ff470.h"

int32_t sub_1420b5960(struct s_1420b5960_0 *a1, uint32_t a2, struct s_140bad9c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v7, v9, v12, v14;
    struct s_1420b5960_34 *v2;
    void *v3;
    bool v4, v11;
    struct s_1420b5960_32 *v5;
    uint16_t v6;
    uint64_t v8, v13;
    uint8_t v10;

    v1 = a7;
    v2 = (struct s_1420b5960_34 *)a5;
    v3 = (void *)a6;
    v4 = v3 == NULL;
    if (!v4) {
        *(uint8_t *)v3 = 0;
    }
    v5 = *(ptr_u *)&g_14ab83d78;
    v6 = a1->f0x4c_16;
    v7 = v5->f0xc_32;
    if (v6 < v7 || v5->f0x9c_32 + v7 <= v6) {
        v8 = v6;
    } else {
        v8 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0xa0_64 + ((uint64_t)(v6 - v7) << 3)) + 16) + (uint64_t)a2 * 24 + 12);
    }
    if (sub_144f1ba00(v7, v5->f0x10_64, v8) == 0) {
        v9 = 2;
    } else {
        v10 = (v2->f0x88_64 == (uint64_t)a1) | v2->f0x140_8;
        v11 = v1 == 1;
        if (v11 || v3 != NULL) {
            v12 = v6;
        } else if (v10 == 0) {
            if ((uint8_t)sub_1453b7c50(a1) != 0) {
                return 52;
            }
            v12 = a1->f0x4c_16;
        } else {
            v12 = v6;
        }
        v2->f0x140_8 = 1;
        v13 = sub_144f1fce0(v12, a2);
        v14 = (uint32_t)sub_140bad9c0(a1, (uint32_t)v13, a3, a4, v2);
        if (v14 != 0) {
            v9 = v14;
        } else if (v11 || v4 || v10 == 1) {
            v9 = 0;
        } else if ((uint8_t)sub_1453ff470(a1->f0x70_32) != 0) {
            *(uint8_t *)v3 = 1;
            v9 = 52;
        } else {
            v9 = 0;
        }
    }
    return v9;
}
