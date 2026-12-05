#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144119b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/144ca30a0.h"
#include "unsorted/144dd7160.h"

int32_t sub_144119b20(struct s_144119b20_0 *a1, struct s_144119b20_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v8;
    void *v4;
    struct s_144119b20_32 *v5;
    struct s_144ca30a0_0 *v6;
    struct s_144119b20_33 *v7;

    if (a2 == NULL) {
        v1 = a3;
        v2 = 0x1ffff;
        v3 = (uint64_t)a1 + (v1 << 2) + 3888;
    } else {
        v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (*(uint8_t *)(v4 + 48) == 2) {
            v5 = (struct s_144119b20_32 *)sub_144dd7540(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_144ca30a0_0 *)v5->f0x4c0_64;
                if (v6 != NULL) {
                    v1 = sub_144ca30a0(v6, v4);
                    if ((uint8_t)v1 != 0) {
                        return v1;
                    }
                }
            }
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v3 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 3888;
        v1 = v8;
    }
    *(uint32_u *)v3 = v2;
    return v1;
}
