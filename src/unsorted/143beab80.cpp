#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beab80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/142beb9c0.h"

void *class_14633ec60::vf3(void *a2, struct s_1402c6290_65 *a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v12, v13, v14, v16;
    void *v3, *v4, *v9, *v15;
    uint128_t v6, v10;

    v1 = a3->f0x11c_32;
    if (v1 != 0) {
        v2 = this->f0x8_32;
        if (v2 != 0) {
            v3 = (void *)this->f0x10_64;
            v4 = ((char *)((void *)a3)) + 288;
            do {
                v5 = *(uint32_u *)v4;
                v6 = (uint8_t)v5 & 0x7f;
                v7 = v5 >> 7;
                for (;;) {
                    v8 = v7 & (v2 - 1);
                    v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = (uint16_t)v11;
                        do {
                            v13 = ctz32(v12);
                            if (*(uint32_u *)(((char *)(v9)) + 16 + (v13 << 4)) != v5) goto continue_143beac0a;
                            v14 = (v8 << 4) | v13;
                            if (v14 == -1) goto break_b11;
                            v15 = *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                            goto L_b13;
                        continue_143beac0a:
                            v16 = (v12 - 1) & v12;
                            v12 = v16;
                        } while (v12 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
            break_b11:
                v4 = ((char *)(v4)) + 4;
            } while ((uint64_t)v4 != (uint64_t)a3 + ((uint64_t)v1 << 2) + 288);
        }
    }
    v15 = (void *)this->f0x18_64;
L_b13:
    if (v15 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v15, 3)(v15);
    }
    return a2;
}
