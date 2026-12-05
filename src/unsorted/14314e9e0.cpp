#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314e9e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14314e880.h"

int8_t class_14671d920::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v14, v15;
    struct s_14314e9e0_32 *v2;
    void *v4, *v13;
    uint64_t v8, v9, v10, v11;
    uint8_t v12;
    uint64_t local_10;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, v1, 1, 0);
    v2 = (struct s_14314e9e0_32 *)local_10;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(v2, 6)(v2)   != 2) {
        return 0;
    }
    if (v2->f0x4fc_32 == 0) {
        return 0;
    }
    v3 = v2->f0x4f8_32;
    v4 = (void *)v2->f0x500_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 528;
    v9 = (v6 & 0xf) << 5;
    v10 = (uint64_t)(v6 >> 4) * 528 + v9;
    if (v10 == v8) {
        return 0;
    }
    v11 = v10 + 16;
    v12 = 4;
    do {
        v13 = ((char *)(v4)) + v11;
        if (*(uint8_t *)(((char *)(v13)) + 24) == 0) {
            v14 = *(uint32_u *)(((char *)(v13)) + 8);
            v12 = v12 < (uint8_t)v14 ? (uint32_t)v12 : v14;
        }
        if (v6 == v5) {
            v15 = v5;
            goto continue_b23;
        }
        v15 = v6 + 1;
        for (;;) {
            if (v15 >= v5) {
                if (v15 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 528 + (v15 & 0xf)))) goto continue_b23;
            v15 = v15 + 1;
        }
        v15 = v5;
    continue_b23:
        v11 = (uint64_t)(v15 >> 4) * 528 + ((v15 & 0xf) << 5) + 16;
        v6 = v15;
    } while (v11 != v8 + 16);
    return (v12 & 0xfd) == 1;
}
