#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f873b0.h"
#include "unsorted/140057970.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/1411111c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

uint64_t sub_141f873b0(struct s_141f873b0_0 *a1, struct s_144e6e530_1 *a2)
{
    uint32_t v1, v13;
    uint16_t v2, v7;
    struct s_141f873b0_34 *v3;
    uint64_t v4, v9, v11;
    struct class_146600350 *v5;
    struct s_141f873b0_32 *v6;
    struct s_141f873b0_33 *v8, *v10;
    void *v12;

    v1 = a1->f0x28_32;
    v2 = a1->f0x20_16;
    if (v2 != 0) {
        v3 = (struct s_141f873b0_34 *)a1->f0x18_64;
        v4 = (uint32_t)v2 << 4;
        for (;;) {
            v5 = (struct class_146600350 *)v3->f0x0_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_14519fae0(v5, a2) != 0) {
                    v1 = v3->f0x8_32;
                    break;
                }
            }
            if (v4 == 16) break;
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        }
    }
    v6 = *(ptr_u *)&g_147647d90;
    v7 = v6->f0x28_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_141f873b0_33 *)v6->f0x20_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + (v11 << 4);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= v1 ? v11 : ~v11 + v9;
        v10 = (struct s_141f873b0_33 *)(v13 < v1 ? (uint64_t)v12 + 16 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v10->f0x0_32 == v1) {
        return v10->f0x8_64;
    }
    return 0;
}
