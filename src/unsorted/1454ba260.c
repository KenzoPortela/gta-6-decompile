#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ba260.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/140d20b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145311e80.h"

void sub_1454ba260(struct s_1454ba260_0 *a1)
{
    int32_t v1, v8, v9;
    void *v2, *v10, *v15, *v17, *v19, *v20, *v21, *v26, *v29;
    uint64_t v3, v5, v7, v16;
    struct s_1454ba260_32 *v4, *v6;
    int64_t v11;
    uint32_t v12, v13, v14, v22, v23, v24, v25;
    struct s_1454ba260_33 *v18;
    struct s_1454ba260_34 *v27, *v28;

    v1 = a1->f0x1a18_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x1a10_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if ((((uint64_t)((int64_t)v1 - 1) == v3) | (v4 != NULL)) != 1) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v2 + (v5 << 3));
        if (v6 != NULL) {
            v7 = (uint32_t)v5;
            break;
        }
        v5 = v5 + 1;
        if ((uint64_t)v1 == v5) {
            v6 = NULL;
            v7 = v1;
            break;
        }
    }
    if (v4 == NULL) {
        return;
    }
    do {
        if (v6 != NULL) {
            v6 = (struct s_1454ba260_32 *)v6->f0x38_64;
            if (v6 == NULL) {
                v8 = a1->f0x1a18_32;
                v9 = v7 + 1;
                if (v9 < v8) {
                    v10 = (void *)a1->f0x1a10_64;
                    v11 = (int64_t)v9 + 1;
                    for (;;) {
                        v6 = *(ptr_u *)(v10 + (v11 << 3) - 8);
                        if (v6 != NULL) break;
                        if (v11 < v8) {
                            v11 = v11 + 1;
                        } else {
                            break;
                        }
                    }
                    v7 = v11 - 1;
                }
            }
        }
        v12 = v4->f0xc_32;
        if (v12 != 0) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = (void *)v4->f0x10_64;
                v16 = (uint64_t)v13 << 3;
                v17 = v15 + v16;
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) {
                    v19 = v15 + ((uint64_t)v14 << 3);
                    v20 = v17 + 8;
                } else {
                    if ((uint8_t)sub_1454ba460(v18) == 0) {
                        sub_140d20b20(v18);
                        v14 = v4->f0xc_32;
                        goto continue_b21;
                    }
                    VCALL(v18, 0)(v18, 1);
                    v21 = (void *)v4->f0x10_64;
                    v17 = v21 + v16;
                    v19 = v21 + ((uint64_t)v4->f0xc_32 << 3);
                    v20 = v17 + 8;
                }
                memmove(v17, v20, v19 - (uint64_t)v20);
                v22 = v4->f0xc_32 - 1;
                v4->f0xc_32 = v22;
                v13 = v13 - 1;
                v14 = v22;
            continue_b21:
                v23 = v13 + 1;
                v13 = v23;
            } while (v13 < v14);
            if (v14 != 0) goto continue_b23;
        }
        v4->f0xc_32 = 0;
        v24 = a1->f0x1a18_32;
        if (v24 == 0) goto continue_b23;
        v25 = v4->f0x0_32;
        v26 = (void *)(a1->f0x1a10_64 + ((uint64_t)(v25 % v24) << 3));
        v27 = *(ptr_u *)v26;
        if (v27 == NULL) goto continue_b23;
        if (v25 != v27->f0x0_32) {
            for (;;) {
                v28 = (struct s_1454ba260_34 *)v27->f0x38_64;
                if (v28 == NULL) goto continue_b23;
                if (v25 == v28->f0x0_32) {
                    v26 = (void *)v27 + 56;
                    v27 = v28;
                    break;
                }
                v27 = v28;
            }
        }
        *(uint64_u *)v26 = v27->f0x38_64;
        v27->f0xc_32 = 0;
        v29 = (void *)v27->f0x10_64;
        if ((uint64_t)v27 + 24 != (uint64_t)v29 && v29 != NULL) {
            sub_144d9c130(v29);
        }
        sub_144d9c130(v27);
        a1->f0x1a20_32 = a1->f0x1a20_32 - 1;
    continue_b23:
        v4 = v6;
    } while (v4 != NULL);
    return;
}

int32_t sub_1454ba460(void *a1)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a1 + 332) != 0) {
        return v1;
    }
    if (*(uint8_t *)(a1 + 333) != 1 || (*(uint8_t *)(a1 + 328) & 0x20) != 0) {
        if ((*(uint8_t *)(a1 + 48) & 0x7c) == 0) {
            if ((uint8_t)sub_145311e80(a1 + 32) == 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
