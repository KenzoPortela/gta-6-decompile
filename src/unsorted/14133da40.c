#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14133da40.h"
#include "unsorted/140003970.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404dd7c0.h"
#include "unsorted/140551300.h"
#include "unsorted/1409cc560.h"
#include "unsorted/140e75e70.h"
#include "unsorted/140e76030.h"
#include "unsorted/142975550.h"
#include "unsorted/144d9a260.h"

int32_t sub_14133da40(struct s_14133da40_0 *a1)
{
    uint16_t v1;
    struct s_14133da40_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    struct s_1409cca50_0 *v9;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab72eb8;
        v3 = a1->f0x8_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_14133da40_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
            v9 = (struct s_1409cca50_0 *)v5->f0x8_64;
            if (v9 != NULL && (a1->f0xc_8 & 0x20) != 0) {
                sub_142975550(v9);
            }
        }
    }
    a1->f0xc_8 = a1->f0xc_8 & 0xdf;
    sub_140e76030(a1);
    a1->f0x8_32 = 0;
    sub_14020f260((void *)a1 + 16);
    sub_144d9c190((void *)a1 + 24);
    sub_144d9c190((void *)a1 + 40);
    sub_144d9c190((void *)a1 + 56);
    sub_144d9c190((void *)a1 + 72);
    sub_144d9c190((void *)a1 + 88);
    sub_144d9c190((void *)a1 + 104);
    return sub_140003970((void *)a1 + 120);
}
