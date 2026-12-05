#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525a050.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1407f2800.h"
#include "unsorted/144e7cb60.h"

void class_1465ec140::vf1()
{
    sub_14525a060(this->f0x8_32, ((void *)(this->f0x10_64))); return;
}

void sub_14525a060(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v8;
    struct s_14525a060_32 *v7;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = ((struct class_1465e8640 *)(*(ptr_u *)(((char *)(a2)) + v6 + 16)));
        v8 = *(uint64_u *)(v7->f0x0_64 + 8);
        if (v8 != (uint64_t)class_1465e8640__vf1) {
            ((fn_t)v8)(v7, v5);
        } else {
            class_1465e8640__vf1((struct class_1465e8640 *)v7);
        }
        if (v2 == v1) {
            v9 = v1;
            goto continue_b14;
        }
        v9 = v2 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (v9 == v1) {
                    v9 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b14:
        v5 = (v9 & 0xf) * 24;
        v6 = (uint64_t)(v9 >> 4) * 400 + v5 + 16;
        v2 = v9;
    } while (v6 != v4 + 16);
    return;
}
