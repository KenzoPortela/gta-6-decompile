#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14487d500.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140272b90.h"
#include "unsorted/140646970.h"
#include "unsorted/140a11da0.h"
#include "unsorted/14487d220.h"
#include "unsorted/14487d9d0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/1453b77f0.h"

int32_t class_146689120::vf13(struct s_1400016d0_33 *a2, struct class_1466857a0 *a3, uint32_t a4)
{
    uint64_t v1, v2, v10;
    struct s_14487d500_33 *v3;
    struct s_14487d500_34 *v4;
    struct s_14487d500_35 *v5;
    uint32_t v6, v9, v11;
    struct s_14487d500_36 *v7;
    uint16_t v8;
    void *v12, *v13;

    v1 = *(uint64_u *)(this->f0x8_64 + 56);
    if (v1 == 0) {
        v2 = 5;
    } else {
        v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v4 = (struct s_14487d500_34 *)sub_1453b77f0(v3->f0x0_32, ((void *)(v3->f0x8_64)), v1);
        if (v4 == NULL) {
            v2 = 1;
        } else {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v6 = (uint32_t)(((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            this->f0x60_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            v7 = ((struct s_140646970_35 *)(*(ptr_u *)&g_14ab83d78));
            v8 = v4->f0x4c_16;
            v9 = v7->f0xc_32;
            if (v8 < v9 || v7->f0x9c_32 + v9 <= v8) {
                v10 = ((uint64_t)(sub_144f1ba00(v9, ((void *)(v7->f0x10_64)), v8)));
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v12 = (void *)(v10 + 8);
                    v11 = *(uint32_u *)v12;
                }
            } else {
                v13 = *(ptr_u *)(v7->f0xa0_64 + ((uint64_t)(v8 - v9) << 3));
                v11 = *(uint32_u *)v13;
            }
            v2 = sub_14487d9d0(((struct class_146689020 *)(this)), v11, a2, a3, a4);
        }
    }
    return v2;
}
