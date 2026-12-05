#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546e170.h"
#include "unsorted/140327f80.h"
#include "unsorted/1451e6a10.h"

int32_t sub_14546e170(struct s_14546e170_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3) + 16) + 24) == a2) {
            sub_14546e1c0(a1, v2);
            v2 = (uint32_t)(v2 - 1);
            v3 = a1->f0xc_32;
        }
        v4 = (uint32_t)v2 + 1;
        v2 = v4;
    } while (v4 < v3);
    return v3;
}

void sub_14546e1c0(struct s_14546e1c0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v5, *v8, *v9, *v10, *v11, *v12, *v14;
    uint64_t v2, v6, v7, v16;
    uint32_t v13, v15;

    v1 = (void *)a1 + 16;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)a1 + v2;
    v4 = v3 + 16;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    *(uint64_u *)v4 = 0;
    v6 = a1->f0xc_32;
    v7 = v6 << 3;
    if ((uint64_t)v3 + 24 != (uint64_t)v1 + v7) {
        do {
            v8 = (void *)a1 + v2;
            v9 = v8 + 16;
            v10 = *(ptr_u *)v9;
            v11 = v8 + 24;
            v12 = *(ptr_u *)v11;
            if (v10 == v12) goto continue_b6;
            *(uint64_u *)v11 = 0;
            *(ptr_u *)v9 = v12;
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
        continue_b6:
            v2 = v2 + 8;
        } while (v7 - 8 != v2);
        v6 = a1->f0xc_32;
    }
    v13 = (uint32_t)v6 - 1;
    a1->f0xc_32 = v13;
    v14 = *(ptr_u *)((void *)a1 + ((uint64_t)v13 << 3) + 16);
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
        v15 = a1->f0xc_32;
    } else {
        v15 = v13;
    }
    a1->f0xc6_64 = 0xffffffffffffffff;
    a1->f0xc0_64 = 0xffffffffffffffff;
    if (v15 != 0) {
        v16 = 0;
        do {
            *(uint8_t *)((void *)a1 + 192 + *(uint8_t *)(*(uint64_u *)(v1 + (v16 << 3)) + 24)) = v16;
            v16 = v16 + 1;
        } while (v15 != v16);
    }
    sub_1451e6b80(a1); return;
}
