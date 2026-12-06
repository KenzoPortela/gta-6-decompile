#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fe190.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f418d0.h"
#include "unsorted/14106fa20.h"
#include "unsorted/1416fe050.h"
#include "unsorted/142092b00.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/145540e50.h"

void sub_1416fe190(struct s_1416fe190_0 *a1, uint8_t a2)
{
    uint8_t v1, v10;
    uint64_t v2, v3, v6, v8;
    uint32_t v4, v7;
    void *v5, *v9;

    v1 = a1->f0x1e0_8;
    if (v1 == a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = ((uint64_t)v1 << 2) + (uint64_t)g_14a4ac9a4;
    v4 = atomic_add32(v3, 0xffffffff);
    a1->f0x1e0_8 = a2;
    v5 = (void *)(v2 & 0xfffffffffffffff0);
    if (a1->f0x1d8_8 != a2) {
        a1->f0x1d8_8 = a2;
    }
    v6 = ((uint64_t)a2 << 2) + (uint64_t)g_14a4ac9a4;
    v7 = atomic_add32(v6, 1);
    v8 = sub_140f41ef0(a1->f0x1e0_8);
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffffdf) | ((uint32_t)(uint8_t)v8 << 5);
    v9 = v5 + 156;
    sub_142092b00(sub_144db6340(*(uint32_u *)v9));
    v10 = *(uint8_t *)(v5 + 250);
    if (v10 > 6 || !(((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1)) {
        if ((uint8_t)(v10 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(*(uint32_u *)v9) == 0) {
                return;
            }
        }
        if (a1->f0x1e0_8 == 3) {
            sub_141070000(v5); return;
        }
    } else if (a1->f0x1e0_8 == 31) {
        sub_145540e50(v5); return;
    }
    return;
}
