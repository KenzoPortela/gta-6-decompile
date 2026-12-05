#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145299450.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/141122990.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144fd0d70.h"

int8_t sub_145299450(struct s_145299450_0 *a1, uint64_t a2)
{
    uint8_t v1, v6;
    struct s_145299450_32 *v2;
    uint64_t v3;
    struct s_145299450_33 *v4;
    struct s_145299450_34 *v5;

    if (a1 == NULL) {
        return 0;
    }
    if (((uint32_t)a2 & 0x3fffff) == 0x3fffff) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = (struct s_145299450_32 *)&g_14a92e700;
        sub_144d9ed60(v2->f0x8_32, a2);
        return 1;
    }
    v3 = sub_141122e60(a1);
    a2 = (uint32_t)a2;
    if ((uint8_t)v3 != 0) {
        v2 = (struct s_145299450_32 *)&g_14a92e700;
        sub_144d9ed60(v2->f0x8_32, a2);
        return 1;
    }
    if (v1 != 4) {
        return 0;
    }
    v4 = (struct s_145299450_33 *)a1->f0x28_64;
    if (v4 != NULL && v4->f0x8_64 != 0) {
        v5 = (struct s_145299450_34 *)a1->f0x20_64;
        if (v5 != NULL) {
            v6 = (v5->f0x84_8 & 7) - 1;
            if (v6 <= 2) {
                v2 = *(ptr_u *)(g_146522390 + ((uint64_t)v6 << 3));
                sub_144d9ed60(v2->f0x8_32, a2);
                return 1;
            }
        }
    }
    return 0;
}
