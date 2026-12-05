#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453de6c0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140462760.h"
#include "unsorted/143ced9e0.h"

void sub_1453de6c0(struct s_1453de6c0_0 *a1, struct s_1453de6c0_1 *a2, void *a3, uint64_t a4)
{
    struct s_1453de6c0_32 *v1;
    int32_t v2;
    struct s_1453de6c0_33 *v3, *v11;
    uint32_t v4, v5, v10, v12, v13, v16, v18, v21, v24;
    void *v6, *v8, *v17, *v22, *v23, *v25, *v26;
    uint64_t v7, v9, v14, v15, v19, v20;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_1453de6c0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (a3 != NULL) {
        if (v2 < 1) {
            return;
        }
        v3 = (struct s_1453de6c0_33 *)v1->f0x0_64;
        v4 = v2;
        do {
            local_48 = 0x3f800000;
            v5 = v3->f0x4_32;
            if (v5 == 0x98e1750c) {
                if ((uint8_t)VCALL(a3, 5)(a3, 0x98e1750c, v3->f0x0_32, a4, &local_48)   == 0) goto continue_b49;
                if ((uint8_t)sub_140047dc0(a2, v3->f0x0_32, &local_44) == 0) goto continue_b49;
                v6 = (void *)a2->f0x28_64;
                v7 = (int64_t)(int32_t)local_44 * 80;
                if ((*(uint8_t *)(v6 + v7 + 64) & 7) == 0) goto continue_b49;
            } else if (v5 == 0x7aaa9f60) {
                if ((uint8_t)VCALL(a3, 5)(a3, 0x7aaa9f60, v3->f0x0_32, a4, &local_48)   == 0) goto continue_b49;
                if ((uint8_t)sub_140047dc0(a2, v3->f0x0_32, &local_44) == 0) goto continue_b49;
                v6 = (void *)a2->f0x28_64;
                v7 = (int64_t)(int32_t)local_44 * 80;
                if ((*(uint8_t *)(v6 + v7 + 65) & 7) == 0) goto continue_b49;
            } else {
                if (v5 != 0xf791a95f) goto continue_b49;
                if ((uint8_t)VCALL(a3, 5)(a3, 0xf791a95f, v3->f0x0_32, a4, &local_48)   == 0) goto continue_b49;
                if ((uint8_t)sub_140047dc0(a2, v3->f0x0_32, &local_44) == 0) goto continue_b49;
                v6 = (void *)a2->f0x28_64;
                v7 = (int64_t)(int32_t)local_44 * 80;
                if ((*(uint8_t *)(v6 + v7 + 64) & 0x70) == 0) goto continue_b49;
            }
            v8 = v6 + v7;
            v9 = v3->f0xa_16;
            v10 = v3->f0x4_32;
            if (v10 != 0x98e1750c) {
                if (v10 == 0x7aaa9f60) {
                    v8 = v8 + 32;
                } else {
                    if (v10 != 0xf791a95f) goto continue_b49;
                    v8 = v8 + 16;
                }
            }
            *(uint128_t *)(a1->f0x0_64 + (v9 << 2)) = *(uint128_t *)v8;
        continue_b49:
            v3 = (void *)v3 + 12;
            v4 = v4 - 1;
        } while (v4 != 0);
    } else {
        if (v2 < 1) {
            return;
        }
        v11 = (struct s_1453de6c0_33 *)v1->f0x0_64;
        v12 = v2;
        do {
            v13 = v11->f0x4_32;
            if (v13 == 0x98e1750c) {
                if ((uint8_t)sub_140047dc0(a2, v11->f0x0_32, &local_48) == 0) goto continue_b14;
                v14 = a2->f0x28_64 + (int64_t)(int32_t)local_48 * 80;
                if ((*(uint8_t *)(v14 + 64) & 7) == 0) goto continue_b14;
                v15 = v11->f0xa_16;
                v16 = v11->f0x4_32;
                if (v16 == 0x98e1750c) {
                    *(uint128_t *)(a1->f0x0_64 + (v15 << 2)) = *(uint128_t *)v14;
                    goto continue_b14;
                }
                if (v16 == 0x7aaa9f60) {
                    v17 = (void *)(v14 + 32);
                    *(uint128_t *)(a1->f0x0_64 + (v15 << 2)) = *(uint128_t *)v17;
                    goto continue_b14;
                }
                v18 = v16;
            } else {
                if (v13 == 0xf791a95f) {
                    if ((uint8_t)sub_140047dc0(a2, v11->f0x0_32, &local_48) == 0) goto continue_b14;
                    v19 = a2->f0x28_64 + (int64_t)(int32_t)local_48 * 80;
                    if ((*(uint8_t *)(v19 + 64) & 0x70) == 0) goto continue_b14;
                    v20 = v11->f0xa_16;
                    v21 = v11->f0x4_32;
                    if (v21 == 0xf791a95f) {
                        v22 = (void *)(v19 + 16);
                        *(uint128_t *)(a1->f0x0_64 + (v20 << 2)) = *(uint128_t *)v22;
                        goto continue_b14;
                    }
                    if (v21 == 0x98e1750c) {
                        *(uint128_t *)(a1->f0x0_64 + (v20 << 2)) = *(uint128_t *)v19;
                        goto continue_b14;
                    }
                    if (v21 != 0x7aaa9f60) goto continue_b14;
                    v23 = (void *)(v19 + 32);
                    *(uint128_t *)(a1->f0x0_64 + (v20 << 2)) = *(uint128_t *)v23;
                    goto continue_b14;
                }
                if (v13 != 0x7aaa9f60) goto continue_b14;
                if ((uint8_t)sub_140047dc0(a2, v11->f0x0_32, &local_48) == 0) goto continue_b14;
                v14 = a2->f0x28_64 + (int64_t)(int32_t)local_48 * 80;
                if ((*(uint8_t *)(v14 + 65) & 7) == 0) goto continue_b14;
                v15 = v11->f0xa_16;
                v24 = v11->f0x4_32;
                if (v24 == 0x7aaa9f60) {
                    v25 = (void *)(v14 + 32);
                    *(uint128_t *)(a1->f0x0_64 + (v15 << 2)) = *(uint128_t *)v25;
                    goto continue_b14;
                }
                if (v24 == 0x98e1750c) {
                    *(uint128_t *)(a1->f0x0_64 + (v15 << 2)) = *(uint128_t *)v14;
                    goto continue_b14;
                }
                v18 = v24;
            }
            if (v18 != 0xf791a95f) goto continue_b14;
            v26 = (void *)(v14 + 16);
            *(uint128_t *)(a1->f0x0_64 + (v15 << 2)) = *(uint128_t *)v26;
        continue_b14:
            v11 = (void *)v11 + 12;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    return;
}
