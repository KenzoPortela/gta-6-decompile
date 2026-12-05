#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143161620.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"

int32_t sub_143161620(struct s_143161620_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_143161620_32 *v1;
    void *v2, *v3;
    float v4;
    uint32_t v5;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_143161620_32 *)local_30;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) == 0) {
        v2 = (void *)v1->f0xab8_64;
        if (v2 != NULL) {
            v3 = v2 + ((uint64_t)a2 << 2);
            v4 = *(float_u *)(v3 + 288);
            if (v4 > 0.001f) {
                *(float_u *)a4 = v4;
                *(uint32_u *)a3 = *(uint32_u *)(v3 + 268);
                v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
                return v5;
            }
        }
    }
    v5 = 0;
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v5;
}
