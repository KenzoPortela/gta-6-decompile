#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555f240.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/140293c10.h"
#include "unsorted/144f66800.h"

void sub_14555f240(struct s_14555f240_0 *a1, uint8_t a2, struct s_14555f240_2 *a3)
{
    struct s_144f66840_3 *v1;
    uint64_t v2, v6;
    uint32_t v3;
    uint8_t v4;
    struct s_14555f240_32 *v5;

    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)&g_149c3e108 + ((uint32_t)a3->f0x6_16 << 4);
        v3 = *(uint32_u *)(v2 + 12);
        v4 = *(uint8_t *)(v2 + 14);
        if ((uint8_t)(v4 < (uint8_t)v3 ? (uint32_t)v4 : v3) == 0) {
            v1 = NULL;
        } else {
            v5 = *(ptr_u *)v2;
            if (v5 == NULL) {
                v1 = NULL;
            } else {
                v1 = (struct s_144f66840_3 *)v5->f0x28_64;
            }
        }
    }
    v6 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)a2 << 4);
    sub_144f66840(a1, *(uint16_u *)(v6 - 8), *(uint8_t *)(v6 - 4), v1, a3);
    return;
}
