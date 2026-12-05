#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f81e50.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140748680.h"

void *sub_141f81e50(struct s_141f81e50_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v7, *v11, *v12, *v13, *v20;
    int64_t v2, v10, v18;
    uint64_t v5, v8, v14, v15, v19, v21;
    uint32_t v6, v22;
    int32_t v9, v17;
    struct s_141f81e50_32 *v16;
    uint64_t local_50;
    uint64_t local_48;

    if ((int32_t)a1->f0xac_32 < 1) {
        return NULL;
    }
    v1 = (void *)a1 + 64;
    v2 = 0;
    for (;;) {
        v3 = v1 + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b4;
        if ((uint32_t)VCALL(v4, 8)(v4)   != 8) goto continue_b4;
        v5 = a1->f0x90_64 + (v2 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b4;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        do {
            if (*(uint8_t *)(v7 + v8) == a2) {
                return *(ptr_u *)v3;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
    continue_b4:
        v9 = a1->f0xac_32;
        v2 = v2 + 1;
        if (v2 >= v9) {
            if (v9 < 1) break;
            v10 = 0;
            for (;;) {
                v11 = v1 + (v10 << 3);
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b9;
                if ((uint32_t)VCALL(v12, 8)(v12)   != 9) goto continue_b9;
                v13 = (void *)a1->f0x90_64;
                v14 = v10 << 4;
                local_48 = v14;
                if (*(uint32_u *)(v13 + v14 + 4) == 0) goto continue_b9;
                v15 = 0;
                do {
                    if (*(uint8_t *)(*(uint64_u *)(v13 + v14 + 8) + v15) != a2) goto continue_b26;
                    v16 = *(ptr_u *)v11;
                    local_50 = (uint64_t)v16;
                    if (v16 == NULL) goto continue_b26;
                    v17 = v16->f0x78_32;
                    if (v17 < 1) goto continue_b26;
                    v18 = 0;
                    v19 = (uint32_t)v17;
                    do {
                        v3 = (void *)v16 + 64 + (v18 << 3);
                        v20 = *(ptr_u *)v3;
                        if (v20 == NULL) goto continue_b24;
                        v21 = VCALL(v20, 8)(v20, v19);
                        v22 = v16->f0x78_32;
                        if ((uint32_t)v21 != 8) {
                            v19 = v22;
                            goto continue_b24;
                        }
                        if (v22 <= (uint32_t)v18) {
                            return NULL;
                        }
                        return *(ptr_u *)v3;
                    continue_b24:
                        v18 = v18 + 1;
                    } while (v18 < (int32_t)v19);
                    v13 = (void *)a1->f0x90_64;
                continue_b26:
                    v15 = v15 + 1;
                } while (v15 < *(uint32_u *)(v13 + v14 + 4));
            continue_b9:
                v10 = v10 + 1;
                if (v10 >= (int32_t)a1->f0xac_32) {
                    return NULL;
                }
            }
        }
    }
    return NULL;
}
