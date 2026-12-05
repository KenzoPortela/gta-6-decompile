#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145483220.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407c0250.h"
#include "unsorted/140b88830.h"
#include "unsorted/140b88850.h"
#include "unsorted/1416cc310.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"

void sub_145483220(struct s_145483220_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    struct s_145483220_32 *v4;

    if ((a1->f0xb1_8 & 0xa0) != 0) {
        return;
    }
    v1 = (uint64_t)a1 + a2 + 178;
    v2 = *(uint8_t *)v1;
    if ((v2 >> (a3 & 0x1f)) & 1) {
        return;
    }
    v3 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    *(uint8_t *)v1 = v3;
    a1->f0xc2_8 = a4 == 0 ? (uint32_t)0 : 15;
    sub_140004b40(&g_1476d5078);
    if ((uint8_t)sub_140b88830(*(uint64_u *)&g_1476d5098, a1) == 0) {
        v4 = (struct s_145483220_32 *)sub_144f97130(16);
        v5 = *(uint64_u *)&g_1476d5098;
        v4->f0x0_64 = (uint64_t)a1;
        *(ptr_u *)&g_1476d5098 = v4;
        v4->f0x8_64 = v5;
    }
    sub_144d9dab0(&g_1476d5078);
    if (v3 > v2) {
        sub_140b88850(a1); return;
    }
    return;
}
