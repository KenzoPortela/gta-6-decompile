#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d9c70.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/141424ce0.h"
#include "unsorted/145f35b70.h"

int8_t sub_1455d9c70(struct s_1455d9c70_0 *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v4, *v6, *v11, *v12, *v13, *v15;
    uint32_t v2, v3, v5, v8, v10, v14, v17;
    uint64_t v7, v9, v16;

    v1 = (void *)a1 + (a4 != 0 ? (uint64_t)1952 : 32);
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + 1;
    v3 = a1->f0x1254_32;
    if (v2 < v3) {
        v4 = (void *)a1->f0x1260_64;
        v5 = v2;
        for (;;) {
            v6 = v4 + (uint64_t)v5 * 144;
            if (*(uint8_t *)(v6 + 140) == a4 && *(uint16_u *)(v6 + 124) == 0) {
                *(uint32_u *)(v6 + 120) = 1;
                v7 = (uint64_t)sub_145f35b70;
                goto L_b13;
            }
            v8 = *(uint32_u *)v1;
            *(uint32_u *)v1 = v8 + 1;
            if (v8 >= v3) break;
            v5 = v8;
        }
    } else if (v3 == 0) {
        return 0;
    }
    v9 = 0;
    v10 = v3;
    for (;;) {
        v6 = (void *)(a1->f0x1260_64 + v9 * 144);
        if (*(uint16_u *)(v6 + 124) == 0 || *(uint8_t *)(v6 + 140) != a4) goto continue_b4;
        v11 = v6 + 120;
        if (*(uint32_u *)v11 != 0) goto continue_b4;
        v12 = *(ptr_u *)(a1->f0x10_64 + 72);
        v13 = v12 + ((uint32_t)*(uint16_u *)(v6 + 116) << 6);
        v14 = *(uint32_u *)(v13 + 36);
        if (v14 != 0) {
            v15 = *(ptr_u *)(v13 + 40);
            v16 = 0;
            do {
                if (*(uint8_t *)(v12 + ((uint32_t)*(uint16_u *)(v15 + v16) << 6) + 63) == 0) goto continue_b4;
                v16 = v16 + 2;
            } while ((uint64_t)v14 << 1 != v16);
        }
        v17 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v17 == 0 ? 1 : v17;
        if (-v17 == 0) break;
        v10 = a1->f0x1254_32;
    continue_b4:
        v9 = v9 + 1;
        if (v9 >= v10) {
            return 0;
        }
    }
    v7 = (uint64_t)sub_141424ce0;
L_b13:
    *(uint64_u *)a2 = v7;
    *(ptr_u *)a3 = v6;
    return 1;
}
