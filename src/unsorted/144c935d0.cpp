#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c935d0.h"
#include "unsorted/140238170.h"
#include "unsorted/141584880.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/1438e2de0.h"
#include "unsorted/144c92fe0.h"
#include "unsorted/144c93510.h"
#include "unsorted/144f64580.h"

void class_14670c660::vf10(struct s_140238170_32 *a2, struct s_141584880_32 *a3, uint128_t a4)
{
    struct s_144c935d0_32 *v1;
    struct s_1438e2de0_3 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_98[56];

    v1 = (struct s_144c935d0_32 *)this->f0x8_64;
    v2 = (struct s_1438e2de0_3 *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    if (f32_lessgreater(as_f32((uint32_t)a4), 1.0f) || f32_unordered(as_f32((uint32_t)a4), 1.0f)) {
        if (v3 != 0) {
            v4 = 0;
            do {
                *(ptr_u *)local_98 = (void *)&g_14670c840;
                v5 = (uint64_t)v2 + 16 + v4;
                *(uint64_u *)&local_98[48] = *(uint64_u *)(v5 + 32);
                *(v256_u *)&local_98[16] = *(v256_u *)v5;
                *(float_u *)&local_98[48] = as_f32((uint32_t)a4) * *(float_u *)&local_98[48];
                sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), ((struct s_1438e2de0_3 *)(local_98)));
                v4 = v4 + 64;
            } while ((uint64_t)v3 << 6 != v4);
        }
    } else if (v3 != 0) {
        v6 = (uint64_t)v3 << 6;
        do {
            sub_1438e2de0(a2, ((struct s_1438e2de0_1 *)(a3)), ((struct s_14002cb00_35 *)(sub_144f64c10(((void *)(a3->f0x178_64)), 0))), v2);
            v2 = ((struct s_1438e2de0_3 *)(((char *)((void *)v2)) + 64));
            v6 = v6 - 64;
        } while (v6 != 0);
    }
    return;
}
