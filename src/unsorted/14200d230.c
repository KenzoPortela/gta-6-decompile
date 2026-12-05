#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14200d230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_14200d230(struct s_14200d230_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v7, v9, v10, v14, v15, v16, v17, v19, v20, v21, v22;
    uint32_t v2;
    void *v3, *v5, *v8, *v12, *v18;
    v256_t v11, v13;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 440);
    v2 = a1->f0x4_32;
    local_48 = (uint64_t)a1;
    if (v2 != 0) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        local_4c = a2;
        v4 = (uint64_t)v2 * 440;
        v5 = (void *)a1->f0x8_64;
        v6 = *(uint64_u *)v3 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v1 + v7);
            if (v8 == NULL) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)v6;
            if (v9 == 0) {
                *(v256_u *)(v8 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v8 = v256(0, 0, 0, 0);
            }
            v10 = (uint64_t)v5 + 432 + v7;
            v11 = *(v256_u *)(v10 - 432);
            *(v256_u *)(v8 + 32) = *(v256_u *)(v10 - 400);
            *(v256_u *)v8 = v11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint64_u *)v6;
            }
            v12 = v8 + 64;
            if (v9 == 0) {
                *(v256_u *)(v8 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)v12 = v256(0, 0, 0, 0);
            }
            v13 = *(v256_u *)(v10 - 368);
            *(v256_u *)(v8 + 96) = *(v256_u *)(v10 - 336);
            *(v256_u *)v12 = v13;
            v14 = *(uint64_u *)(v10 - 216);
            if (v14 != 0) {
                ((fn_t)v14)(((uint64_t)v8 + 143) & 0xfffffffffffffff0, ((uint64_t)v5 + v7 + 143) & 0xfffffffffffffff0, 0.0);
            }
            *(uint64_u *)(v8 + 208) = *(uint64_u *)(v10 - 224);
            *(uint64_u *)(v8 + 216) = v14;
            *(uint64_u *)(v8 + 224) = *(uint64_u *)(v10 - 208);
            v15 = *(uint64_u *)(v10 - 112);
            if (v15 != 0) {
                ((fn_t)v15)(((uint64_t)v8 + 247) & 0xfffffffffffffff0, ((uint64_t)v5 + v7 + 247) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 312) = *(uint64_u *)(v10 - 120);
            *(uint64_u *)(v8 + 320) = v15;
            *(uint64_u *)(v8 + 328) = *(uint64_u *)(v10 - 104);
            v16 = *(uint64_u *)(v10 - 8);
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)v8 + 351) & 0xfffffffffffffff0, ((uint64_t)v5 + v7 + 351) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v8 + 416) = *(uint64_u *)(v10 - 16);
            *(uint64_u *)(v8 + 424) = v16;
            *(uint64_u *)(v8 + 432) = *(uint64_u *)v10;
        continue_b16:
            v7 = v7 + 440;
        } while (v4 != v7);
        v17 = 0;
        do {
            v18 = v5 + v17;
            v19 = *(uint64_u *)(v18 + 432);
            if (v19 != 0) {
                ((fn_t)v19)(((uint64_t)v5 + 351 + v17) & 0xfffffffffffffff0);
            }
            v20 = *(uint64_u *)(v18 + 328);
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v5 + 247 + v17) & 0xfffffffffffffff0);
            }
            v21 = *(uint64_u *)(v18 + 224);
            if (v21 != 0) {
                ((fn_t)v21)(((uint64_t)v5 + 143 + v17) & 0xfffffffffffffff0);
            }
            v17 = v17 + 440;
        } while (v4 != v17);
    }
    v22 = a1->f0x8_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
