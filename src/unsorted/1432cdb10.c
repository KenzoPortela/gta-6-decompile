#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432cdb10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/141d45680.h"
#include "unsorted/141dc7200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145761eb0.h"
#include "unsorted/145ed89a0.h"

void sub_1432cdb10(struct class_1463e3630 *a1)
{
    uint64_t v1, v5, v7, v8, v11, v12;
    struct s_1432cdb10_32 *v2;
    uint32_t v3, v9, v10;
    void *v4, *v6, *v13;

    a1->f0xa4_32 = 0;
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    v2 = (struct s_1432cdb10_32 *)sub_145ed89a0();
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        v4 = (void *)a1->f0xa8_64;
        v5 = a1->f0xa4_32;
        sub_141dc7200(v4, v4 + (v5 << 3), v5); return;
    }
    v6 = (void *)v2->f0x8_64;
    v7 = 0;
    v8 = *(uint64_u *)&g_14ab83ec0;
    do {
        v9 = *(uint32_u *)(v6 + v7);
        v10 = a1->f0xa4_32;
        if (v10 == a1->f0xa0_32) {
            sub_145761eb0((void *)a1 + 160, (v10 < 2 ? 1 : v10 >> 1) + v10);
            v11 = a1->f0xa4_32;
            v12 = *(uint64_u *)&g_14ab83ec0;
        } else {
            v11 = v10;
            v12 = v8;
        }
        v13 = (void *)a1->f0xa8_64;
        a1->f0xa4_32 = v11 + 1;
        v7 = v7 + 4;
        *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v11 << 3)) = v9 != 0 ? v8 + v9 : 0;
        v8 = v12;
    } while ((uint64_t)v3 << 2 != v7);
    v4 = (void *)a1->f0xa8_64;
    v5 = a1->f0xa4_32;
    sub_141dc7200(v4, v4 + (v5 << 3), v5); return;
}
