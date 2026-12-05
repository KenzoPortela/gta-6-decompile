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
    uint8_t v1, v8;
    uint64_t v2, v3, v5, v6;
    void *v4, *v7;

    v1 = a1->f0x1e0_8;
    if (v1 == a2) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = ((uint64_t)v1 << 2) + (uint64_t)g_14a4ac9a4;
    *(uint32_u *)v3 = *(uint32_u *)v3 - 1;
    a1->f0x1e0_8 = a2;
    v4 = (void *)(v2 & 0xfffffffffffffff0);
    if (a1->f0x1d8_8 != a2) {
        a1->f0x1d8_8 = a2;
    }
    v5 = ((uint64_t)a2 << 2) + (uint64_t)g_14a4ac9a4;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    v6 = sub_140f41ef0(a1->f0x1e0_8);
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffffdf) | ((uint32_t)(uint8_t)v6 << 5);
    v7 = v4 + 156;
    sub_142092b00(sub_144db6340(*(uint32_u *)v7));
    v8 = *(uint8_t *)(v4 + 250);
    if (v8 > 6 || !(((uint32_t)98 >> ((uint32_t)v8 & 0x1f)) & 1)) {
        if ((uint8_t)(v8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(*(uint32_u *)v7) == 0) {
                return;
            }
        }
        if (a1->f0x1e0_8 == 3) {
            sub_141070000(v4); return;
        }
    } else if (a1->f0x1e0_8 == 31) {
        sub_145540e50(v4); return;
    }
    return;
}
