#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e5780.h"
#include "unsorted/140001000.h"
#include "unsorted/14144ee20.h"

int8_t class_1463801c0::vf4()
{
    struct s_1419e5780_32 *v1;
    uint32_t v2, v4, v5, v6, v14;
    void *v3, *v10, *v11, *v12, *v13;
    uint64_t v7, v8, v9;

    v1 = (struct s_1419e5780_32 *)this->f0x18_64;
    if (v1 != NULL && v1->f0x4_32 != 0) {
        return 1;
    }
    v2 = this->f0xa8_32;
    v3 = (void *)this->f0xb0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1808;
    v8 = (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf) * 112;
    if (v8 == v7) {
        return 0;
    }
    v9 = v8 + 16;
    for (;;) {
        v10 = ((char *)(v3)) + v9;
        v11 = *(ptr_u *)(((char *)(v10)) + 8);
        if (v11 != NULL) {
            v1 = (struct s_1419e5780_32 *)VCALL(v11, 3)(v11, v8);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        v12 = *(ptr_u *)(((char *)(v10)) + 16);
        if (v12 != NULL) {
            v1 = (struct s_1419e5780_32 *)VCALL(v12, 3)(v12);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        v13 = *(ptr_u *)(((char *)(v10)) + 24);
        if (v13 != NULL) {
            v1 = (struct s_1419e5780_32 *)VCALL(v13, 3)(v13);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        if (v5 == v4) {
            v14 = v4;
            goto continue_b17;
        }
        v14 = v5 + 1;
        for (;;) {
            if (v14 >= v4) {
                if (v14 == v4) {
                    v14 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 1808 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b17:
        v8 = (v14 & 0xf) * 112;
        v9 = (uint64_t)(v14 >> 4) * 1808 + v8 + 16;
        if (v9 == v7 + 16) {
            return 0;
        }
        v5 = v14;
    }
    return 1;
}
