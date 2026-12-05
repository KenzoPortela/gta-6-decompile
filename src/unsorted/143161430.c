#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143161430.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

int32_t sub_143161430(struct s_143161430_0 *a1)
{
    struct s_143161430_32 *v1;
    uint32_t v2;
    struct s_143161430_33 *v3;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_143161430_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        v2 = 0;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v3 = (struct s_143161430_33 *)v1->f0xab8_64;
    if (v3 != NULL && (v3->f0x140_64 != 0 || *(uint64_u *)(v3->f0x8_64 + 80) != 0)) {
        v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return v2;
    }
    v2 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}
