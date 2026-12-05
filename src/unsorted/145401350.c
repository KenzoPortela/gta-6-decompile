#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145401350.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b2530.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1455ba040.h"
#include "unsorted/1455db8cc.h"

void sub_145401350(struct s_145401350_0 *a1, struct s_1455ba040_0 *a2, void *a3)
{
    uint64_t rbp;
    uint8_t v1, v6, v8, v9, v12, v13;
    void *v2;
    uint64_t v3, v4;
    struct s_145401350_34 *v5;
    struct s_145401350_35 *v7;
    struct s_145401350_36 *v10;
    uint32_t v11;
    uint8_t local_41;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xf5_8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v5->f0x8_8 == 0) {
            sub_1455db994();
            v6 = *(uint32_u *)(v2 + v4 + 4);
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v7->f0x8_8;
            if (v8 != 0) {
                v9 = v8;
            } else {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v10->f0x8_8;
            }
        } else {
            v9 = 1;
            v6 = *(uint32_u *)(v2 + v4 + 4);
        }
        v11 = *(uint64_u *)v3 == 0 ? 0 : (uint32_t)(uint8_t)rbp;
        if (v9 == 0) {
            sub_1455db994();
        }
        v12 = (uint8_t)v11 ^ v6;
        v13 = (v12 & 0x80) ^ ((v12 & 0x40) ^ ((v12 & 0x20) ^ (v12 & 0x10)) ^ ((v12 & 8) ^ (v12 & 4) ^ ((v12 & 2) ^ (((uint8_t)v11 & 0xfe) | (v6 & 1)))));
        local_41 = v13;
        sub_1400b2530(a2, *(uint32_u *)(v2 + v4), sub_14046e690, a3, &local_41);
        v4 = v4 + 8;
        rbp = ((uint64_t)v11 & 0xffffffffffffff00) | v13;
    } while ((uint32_t)v1 << 3 != v4);
    return;
}
