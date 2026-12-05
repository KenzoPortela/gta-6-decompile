#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143644790.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/143644590.h"
#include "unsorted/143644760.h"
#include "unsorted/143644890.h"
#include "unsorted/1448151e0.h"

int32_t class_14647dd10::vf1(struct s_1400065c0_32 *a2, void *a3)
{
    struct s_143644790_32 *v1;
    struct s_143644790_33 *v2;
    uint32_t v3;
    uint128_t v4;
    void *v5, *v8;
    uint64_t v6;
    float v7;
    struct s_140c05810_0 *v9;
    struct s_1448152b0_0 *v10;
    uint32_t local_4c;

    local_4c = 0;
    v1 = (struct s_143644790_32 *)sub_143644890(((void *)(a2->f0x10_64)));
    if ((uint8_t)sub_1404c8fd0(((struct s_1400199d0_0 *)(v1->f0x50_64)), this->f0x8_32, &local_4c, 0) == 0) {
        return 0;
    }
    if (this->f0xc_8 != 0) {
        v2 = (struct s_143644790_33 *)sub_143644590(((void *)(a2->f0x10_64)));
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = local_4c;
        v5 = (void *)v2->f0x8_64;
        v6 = 0;
        v7 = 3.4028235e38f;
        do {
            v8 = ((char *)(v5)) + v6;
            v9 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)v8);
            if (v9 == NULL) goto continue_b7;
            v10 = (struct s_1448152b0_0 *)sub_140c05810(v9, *(uint32_u *)(((char *)(v8)) + 8), 1);
            if (v10 != NULL) {
                v7 = f32_min_x86(as_f32((uint32_t)sub_1448152b0(v10, v4)), v7);
            }
        continue_b7:
            v6 = v6 + 16;
        } while ((uint64_t)v3 << 4 != v6);
        if (3.4028235e38f > v7) {
            *(float_u *)a3 = v7;
            return 1;
        }
        return 0;
    }
    v7 = as_f32(local_4c);
    *(float_u *)a3 = v7;
    return 1;
}
