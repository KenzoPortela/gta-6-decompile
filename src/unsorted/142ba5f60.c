#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba5f60.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14013e190.h"
#include "unsorted/1403dfea0.h"
#include "unsorted/14428ba90.h"

void sub_142ba5f60(void *a1, struct s_142ba5f60_1 *a2)
{
    struct s_142ba5f60_32 *v1;
    int32_t v2;
    struct s_142ba5f60_33 *v3;
    uint64_t v4;
    void *v5, *v6;
    struct s_142ba5f60_34 *v7;
    float v8;
    uint128_t v9;

    v1 = (struct s_142ba5f60_32 *)sub_14013e190(a2->f0x40_64);
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)a1;
    v4 = 0;
    do {
        v5 = (void *)(v1->f0x8_64 + v4);
        sub_1403dfea0(*(uint32_u *)(v5 + 8), v5);
        v6 = (void *)(v1->f0x8_64 + v4);
        v7 = *(ptr_u *)v6;
        if ((v7->f0x25_8 & 4) != 0) {
            sub_14428ddf0(v6, (v3->f0x1f1_8 & 4) >> 2);
            v8 = v3->f0x1e8_f32;
            __unknown("unlifted vcvtph2ps",   v7->f0xea_16,   &v9);
            v3->f0x1e8_f32 = f32_max_x86(v8, as_f32((uint32_t)v9));
        }
        v4 = v4 + 208;
    } while ((uint64_t)((int64_t)v2 * 208) != v4);
    return;
}
