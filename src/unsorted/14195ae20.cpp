#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195ae20.h"
#include "unsorted/140067750.h"
#include "unsorted/140067900.h"
#include "unsorted/1406602a0.h"
#include "unsorted/141044ef0.h"
#include "unsorted/141044f30.h"
#include "unsorted/140067880.h"

void class_146370990::vf19(struct s_14195ae20_1 *a2, struct s_1406604a0_0 *a3)
{
    struct s_14195ae20_32 *v1;
    uint16_t v2;
    uint8_t v3;
    uint64_t v4, v5, v18;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v15, *v16, *v17, *v19;
    uint128_t v13, v14, v20;
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[96];

    v1 = (struct s_14195ae20_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    sub_141044f30(((struct s_140082520_32 *)(local_b8)));
    v3 = this->f0x40_8;
    if (v3 != 1) {
        return;
    }
    *(uint64_u *)&local_128[24] = (uint64_t)((uint32_t)v2 << 4) * 5;
    v4 = 0;
    v5 = 0;
    do {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        v6 = *(ptr_u *)(a2->f0x8_64 + 24);
        v7 = ((char *)(v6)) + v4;
        if (*(uint32_u *)(((char *)(v7)) + 72) != 2 - (uint32_t)v3) goto continue_b11;
        v8 = ((char *)(v7)) + 8;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            v10 = ((char *)(v6)) + v5 * 80 + 8;
            if ((uint8_t)VCALL(v9, 8)(v9)   == 0) {
                v11 = *(ptr_u *)v8;
                if ((uint8_t)VCALL(v11, 10)(v11)   == 0) {
                    v12 = *(ptr_u *)v8;
                    VCALL(v12, 12)(v12, &local_108, local_128);
                    v13 = *(uint128_t *)local_128;
                    v14 = local_108;
                    goto L_b9;
                }
            }
            v15 = *(ptr_u *)v8;
            if ((uint8_t)VCALL(v15, 21)(v15, local_f8)   == 0) goto continue_b11;
            v16 = *(ptr_u *)v8;
            if ((uint8_t)VCALL(v16, 17)(v16, &local_138)   == 0) goto continue_b11;
            v17 = *(ptr_u *)v8;
            if ((uint8_t)VCALL(v17, 8)(v17)   != 0) {
                v18 = 0;
                goto L_b10;
            }
            local_138 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_138);
            v18 = 2;
            goto L_b10;
        }
        v10 = ((char *)(v7)) + 16;
        v19 = *(ptr_u *)v10;
        if (v19 == NULL) goto continue_b11;
        local_108 = *(uint128_t *)(((char *)(v19)) + 144);
        *(uint128_t *)local_128 = *(uint128_t *)(*(uint64_u *)v10 + 160);
        v13 = *(uint128_t *)local_128;
        v14 = local_108;
    L_b9:
        v20 = v_fmul32x4(v_fsub32x4(v13, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_138 = v20;
        *(uint128_t *)&local_f8[48] = v_fadd32x4(v20, v14);
        v18 = 1;
    L_b10:
        sub_141044ef0(((struct s_140082520_32 *)(local_b8)), local_f8, &local_138, v18);
        ((struct class_1463720d0 *)(this))->sub_1406602a0(((struct s_140660330_0 *)(local_b8)), *(uint64_u *)v10, a3);
    continue_b11:
        v4 = v4 + 80;
        v5 = v5 + 1;
    } while (*(uint64_u *)&local_128[24] != v4);
    return;
}
