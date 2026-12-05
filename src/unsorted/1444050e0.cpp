#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444050e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14065fa70.h"
#include "unsorted/144405050.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144e6d7e0.h"

int32_t class_146613670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444050e0_32 *v1;
    struct s_1444050e0_33 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v14, v16, v18, v21;
    void *v5, *v9, *v17;
    uint128_t v6, v10;
    uint64_t v15, v19, v20;

    v1 = (struct s_1444050e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444050e0_33 *)sub_14065fa70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = (void *)v2->f0x18_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v3 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 1552;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v9)) + 16 + v13 * 96) != v4) goto continue_14440517c;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = (v13 & 0xf) * 96 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 1552);
                v16 = *(uint32_u *)(v15 + 44);
                if (v16 == 0) {
                    return 0;
                }
                v17 = *(ptr_u *)(v15 + 48);
                v18 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(this->f0x18_f32 * 1000.0f);
                v19 = 0;
                for (;;) {
                    v20 = sub_144e3f230(*(uint32_u *)(((char *)(v17)) + v19), v18);
                    if ((uint8_t)v20 != 0) {
                        return v20;
                    }
                    if (((uint64_t)v16 << 2) - 4 != v19) {
                        v19 = v19 + 4;
                    } else {
                        break;
                    }
                }
                return v20;
            continue_14440517c:
                v21 = (v12 - 1) & v12;
                v12 = v21;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
