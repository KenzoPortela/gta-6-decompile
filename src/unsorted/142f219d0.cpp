#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f219d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14081c020.h"
#include "unsorted/14081c6a0.h"
#include "unsorted/140fc6050.h"
#include "unsorted/142971920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"

void sub_142f219d0(uint32_t a1, uint32_t a2)
{
    struct class_1466731d0 *v1, *v15;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11, v13, v16;
    struct s_1450caf90_0 *v9;
    struct s_1450caf90_0 *v10;
    struct s_142f219d0_32 *v12;
    uint16_t v14;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = ((struct class_1466731d0 *)(*(ptr_u *)&g_149e40850));
    local_7c = a1;
    local_70 = (uint64_t)v1;
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    local_80 = a2;
    local_78 = v5;
    if (a2 != 0) {
        v6 = 0;
        do {
            if (v4 + v6 == 0) goto continue_b8;
            v7 = v4 + 64 + v6;
            *(ptr_u *)(v7 - 64) = (void *)&g_1466731d0;
            v8 = (uint64_t)v1 + 8 + v6;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            *(ptr_u *)(v7 - 56) = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, ((void *)(v4 + 8 + v6)));
            }
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 + 8)));
            *(ptr_u *)(v7 - 48) = v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, ((void *)(v4 + 16 + v6)));
            }
            *(uint8_t *)(v7 - 40) = *(uint8_t *)(v8 + 16);
            *(uint128_t *)(v7 - 32) = *(uint128_t *)(v8 + 24);
            *(uint128_t *)(v7 - 16) = *(uint128_t *)(v8 + 40);
            *(uint32_u *)v7 = *(uint32_u *)(v8 + 56);
        continue_b8:
            v6 = v6 + 80;
        } while ((v5 << 4) + (v5 << 6) != v6);
    }
    if (a2 != a1) {
        v11 = (v5 << 4) + (v5 << 6);
        v12 = (struct s_142f219d0_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                ((struct class_1466731d0 *)((struct class_1466731d0 *)v12))->ctor();
                *(uint64_u *)(((char *)((void *)v12)) + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v12)) + 40) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)v12)) + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)v12)) + 56) = 0xff7fffffff7fffff;
                v12->f0x40_32 = 0;
            }
            v12 = ((struct s_1400df830_33 *)(((char *)((void *)v12)) + 80));
            v13 = v13 - 80;
        } while (v13 != 0);
    }
    v14 = *(uint16_u *)&g_149e4085a;
    if (v14 != 0) {
        v15 = v1;
        v16 = (uint64_t)((uint32_t)v14 << 4) * 5;
        do {
            ((struct class_1466731d0 *)(v15))->dtor();
            v15 = ((struct class_1466731d0 *)(((char *)((void *)v15)) + 80));
            v16 = v16 - 80;
        } while (v16 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4085a = a1;
    *(uint64_u *)&g_149e40850 = v4;
    return;
}
