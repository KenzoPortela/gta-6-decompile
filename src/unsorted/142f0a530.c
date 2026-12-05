#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0a530.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140057650.h"
#include "unsorted/14014ede0.h"
#include "unsorted/142efcc60.h"
#include "unsorted/142f04300.h"

int8_t class_1463ac620__vf4(uint64_t a1, struct s_142f0a530_1 *a2)
{
    uint64_t v1;
    struct s_142f0a530_32 *v2;
    struct s_142f0a590_1 *v3;
    uint32_t v4;

    v1 = a2->f0xd8_64;
    if (v1 == 0) {
        return (uint8_t)v1 & 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v1 = v2->f0x120_64;
        if (v1 != 0) {
            v3 = *(ptr_u *)v2->f0x128_64;
            if (v3 != NULL) {
                v4 = *(uint32_u *)v1;
                v1 = sub_142f0a590(v4, v3);
                return (uint8_t)v1 & 1;
            }
        }
    }
    return (uint8_t)v1 & 0;
}

struct class_14659e650 *class_1463ac620__vf10(void)
{
    return *(ptr_u *)&g_146a65b30;
}

int8_t sub_142f0a590(uint32_t a1, struct s_142f0a590_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v11, v15, v17;
    void *v3, *v10, *v12, *v13, *v14;
    uint64_t v7, v8, v9, v16;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_149e250b0;
    v3 = *(ptr_u *)&g_149e250b8;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return 0;
    }
    v9 = v8 + 16;
    do {
        v10 = v3 + v9;
        v11 = *(uint32_u *)(v10 + 12);
        if (v11 != 0) {
            v12 = *(ptr_u *)(v10 + 16);
            v13 = v12;
            do {
                if (*(uint32_u *)v13 != a1) goto continue_142f0a657;
                v14 = (void *)a2->f0x18_64;
                v15 = *(uint32_u *)v10;
                v16 = 0;
                do {
                    if (*(uint32_u *)(v14 + v16) == v15) {
                        return 1;
                    }
                    v16 = v16 + 4;
                } while ((uint64_t)v1 << 2 != v16);
            continue_142f0a657:
                v13 = v13 + 4;
            } while ((uint64_t)v13 != (uint64_t)v12 + ((uint64_t)v11 << 2));
        }
        if (v5 == v4) {
            v17 = v4;
            goto continue_b24;
        }
        v17 = v5 + 1;
        for (;;) {
            if (v17 >= v4) {
                if (v17 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) goto continue_b24;
            v17 = v17 + 1;
        }
        v17 = v4;
    continue_b24:
        v9 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24 + 16;
        v5 = v17;
    } while (v9 != v7 + 16);
    return 0;
}
