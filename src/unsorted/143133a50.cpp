#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143133a50.h"
#include "unsorted/140005360.h"
#include "unsorted/14049de50.h"
#include "unsorted/1406ed890.h"
#include "unsorted/1431344e0.h"
#include "unsorted/145572a70.h"

int32_t class_1463cdb30::vf9(uint32_t a2, struct s_143133a50_2 *a3)
{
    uint16_t v1;
    void *v2, *v7, *v11, *v19;
    uint128_t v3, v12;
    uint64_t v4;
    struct s_143133a50_32 *v5;
    uint32_t v6, v8, v9, v10, v13, v14, v15, v16, v18, v20;
    struct s_143133a50_33 *v17;

    v1 = this->f0xa8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0xa0_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = 0;
    do {
        v5 = ((struct s_14049e000_0 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        if (v5 == NULL) goto L_143133b02;
        v6 = v5->f0x68_32;
        if (v6 == 0) goto L_143133b02;
        v7 = (void *)v5->f0x70_64;
        v8 = v6 - 1;
        v9 = a2 >> 7;
        for (;;) {
            v10 = v9 & v8;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) != a2) goto continue_143133adf;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto L_143133b02;
                    v17 = ((struct s_143133a50_2 *)(*(ptr_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)));
                    if (v17 == NULL) {
                        return 0;
                    }
                    a3->f0x18_32 = v17->f0x18_32;
                    *(uint128_u *)(((char *)((void *)a3)) + 8) = *(uint128_u *)(((char *)((void *)v17)) + 8);
                    a3->f0x1c_64 = v17->f0x1c_64;
                    a3->f0x24_64 = v17->f0x24_64;
                    a3->f0x2c_64 = v17->f0x2c_64;
                    sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)a3)) + 56)), ((struct s_145572a70_1 *)(((char *)((void *)v17)) + 56)));
                    v18 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                    a3->f0x138_64 = v17->f0x138_64;
                    a3->f0x140_8 = v17->f0x140_8;
                    if ((void *)v17 == a3) {
                        return v18;
                    }
                    v19 = ((char *)((void *)a3)) + 328;
                    sub_1406ed890(((struct s_140003fc0_0 *)(v19)));
                    sub_1431344e0(((struct s_140003fc0_0 *)(v19)), ((struct s_1400095e0_32 *)(((char *)((void *)v17)) + 328)));
                    return v18;
                continue_143133adf:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_143133b02:
        v4 = v4 + 1;
    } while (v4 != v1);
    return 0;
}
