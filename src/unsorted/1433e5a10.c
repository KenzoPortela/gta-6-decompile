#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433e5a10.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d100.h"
#include "unsorted/14086dc80.h"

int8_t sub_1433e5a10(void *a1, struct s_1433e5a10_1 *a2)
{
    uint32_t v1, v3, v5, v8, v11;
    uint64_t v2, v10, v13;
    struct s_1433e5a10_32 *v4;
    void *v6, *v7, *v9, *v12;
    uint8_t v14, v15;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0xf0000) goto continue_1433e5a34;
            v4 = *(ptr_u *)&g_14ab7f780;
            v5 = v3 & 0x7fff;
            v6 = (void *)v4->f0x0_64;
            if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) break;
            v7 = v6 + v5 * v4->f0x8_32;
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 == 0) break;
            v9 = *(ptr_u *)(v7 + 8);
            v10 = 0;
            for (;;) {
                if ((*(uint8_t *)(v9 + v10 + 80) & 0x40) != 0) {
                    return 1;
                }
                v10 = v10 + 112;
                if ((uint64_t)v8 * 112 == v10) goto break_1433e5a3c;
            }
        continue_1433e5a34:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
break_1433e5a3c:
    v11 = a2->f0xc4_32;
    if (v11 == 0) {
        return 0;
    }
    v12 = (void *)a2->f0xc8_64;
    v13 = 0;
    v14 = v11;
    for (;;) {
        v15 = (*(uint8_t *)(v12 + v13 + 80) & 0x40) >> 6;
        v14 = v15;
        if (v15 != 0) {
            return v14;
        }
        if ((uint64_t)v11 * 112 - 112 == v13) {
            return v14;
        }
        v13 = v13 + 112;
    }
}
