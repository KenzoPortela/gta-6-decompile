#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555b6c0.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/14034b360.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/145202650.h"

int32_t sub_14555b6c0(struct s_14555b6c0_0 *a1, struct class_146324a90 *a2)
{
    uint16_t v1, v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v15, v20;
    void *v9, *v12, *v16;
    uint32_t v13;
    uint128_t v14, v17;
    float v18, v19;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[56];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x10_16;
    v2 = a2->f0x10_16;
    v3 = v1 == 0;
    if (!v3) {
        v4 = 0;
        do {
            *(uint128_t *)local_d8 = *(uint128_t *)(a1->f0x8_64 + v4);
            v5 = (uint64_t)a2->vt->vf8;
            if (v5 != (uint64_t)class_146324a90__vf8) {
                v6 = ((fn_t)v5)(a2, local_d8);
            } else {
                v6 = class_146324a90__vf8(a2, local_d8);
            }
            if ((uint8_t)v6 != 0) {
                v7 = __clobbered_rcx;
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 16;
        } while ((uint32_t)v1 << 4 != v4);
    }
    if (v2 == 0) {
        return 0;
    }
    v8 = 0;
    do {
        *(uint128_t *)local_d8 = *(uint128_t *)(a2->f0x8_64 + v8);
        if ((uint8_t)VCALL(a1, 8)(a1, local_d8)   != 0) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v8 = v8 + 16;
    } while ((uint32_t)v2 << 4 != v8);
    if (v3) {
        return 0;
    }
    v9 = (void *)a1->f0x8_64;
    *(uint64_u *)&local_d8[24] = v2;
    *(uint64_u *)&local_d8[40] = (uint64_t)v1 + 0xffffffff;
    *(uint64_u *)&local_d8[32] = a2->f0x8_64;
    v10 = (uint64_t)v2 + 0xffffffff;
    v11 = 0;
    do {
        v12 = *(ptr_u *)&local_d8[32];
        *(uint64_u *)&local_d8[48] = v11;
        v13 = *(uint64_u *)&local_d8[40];
        *(uint64_u *)local_d8 = *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v10 << 4));
        v14 = *(uint128_t *)(v12 + (v11 << 4));
        v15 = 0;
        v16 = v9;
        do {
            local_a0 = *(uint64_u *)(v9 + ((uint64_t)v13 << 4));
            v17 = *(uint128_t *)v16;
            local_88 = v14;
            local_98 = v17;
            if ((uint8_t)sub_145202c80(&local_dc, &local_e0, local_d8, &local_88, &local_a0, &local_98, 0) == 0) goto continue_b18;
            v18 = as_f32(local_dc);
            if (!(v18 >= 0.0f)) goto continue_b18;
            if (!(1.0f >= v18)) goto continue_b18;
            v19 = as_f32(local_e0);
            if (v19 >= 0.0f && 1.0f >= v19) {
                v7 = (uint64_t)&local_dc;
                return (v7 & 0xffffffffffffff00) | 1;
            }
        continue_b18:
            v20 = v15 + 1;
            v13 = v15;
            v15 = v20;
            v16 = v16 + 16;
        } while (v1 != v15);
        v10 = *(uint64_u *)&local_d8[48];
        v11 = v10 + 1;
    } while (v11 != *(uint64_u *)&local_d8[24]);
    return 0;
}
