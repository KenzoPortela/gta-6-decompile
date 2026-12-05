#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d2f60.h"
#include "unsorted/140001000.h"
#include "unsorted/1409381e0.h"

uint64_t class_1465ff690::vf4()
{
    struct s_1418d2ff0_0 *v1;
    uint64_t v2, v3;
    uint128_t v4;
    float v5, v6;

    v1 = (struct s_1418d2ff0_0 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_1418d2ff0)(v1, this->f0x14_32,   &v4);
    if (this->f0x20_8 == 1) {
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)v3 != 0) {
        v5 = this->f0x18_f32;
        v6 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - (uint32_t)v3) * 0.001f;
        if (!(v5 >= 0.0f) || !(v6 > v5)) {
            v2 = (uint32_t)(v_fcmp_uge32x4(insert128(v4, as_u32(v6), 0, 32), (uint128_t)as_u32(v5)) | v_fcmp_ugt32x4(0, (uint128_t)this->f0x1c_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1418d2ff0(struct s_1418d2ff0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6, *v12;
    uint128_t v3, v7;

    if (a1->f0x130_32 != a2) {
        v1 = a1->f0x120_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x128_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 336;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 20) != a2) goto continue_1418d3073;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        return 0;
                    }
                    v12 = ((char *)(v2)) + (uint64_t)(v11 >> 4) * 336 + (uint64_t)(v10 & 0xf) * 20 + 20;
                    return *(uint32_u *)v12;
                continue_1418d3073:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                return 0;
            }
            v4 = v5 + 1;
        }
    } else {
        v12 = (void *)&g_14abbef40;
    }
    return *(uint32_u *)v12;
}
