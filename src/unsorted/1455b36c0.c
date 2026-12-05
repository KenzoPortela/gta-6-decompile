#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b36c0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140e8ecf0.h"

int8_t sub_1455b36c0(struct s_1455b36c0_0 *a1, uint8_t a2)
{
    int32_t v1, v2;
    uint8_t v3, v13, v23;
    void *v4, *v5, *v14, *v15, *v24;
    int64_t v6, v16;
    uint32_t v7, v8, v12, v17, v18, v22;
    uint64_t v9, v19;
    struct s_1455b36c0_32 *v10;
    uint16_t v11, v21;
    struct s_1455b36c0_33 *v20;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (v2 <= v1) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14a9e88c0;
        v5 = (void *)a1->f0x68_64;
        if (a2 != 0) {
            v6 = (int64_t)v1 + 1;
            v3 = 1;
            v7 = v2 - v1;
            for (;;) {
                v8 = *(uint32_u *)(v5 + (v6 << 2) - 4);
                v9 = (uint64_t)v8 & 0xffff;
                if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_1455b375f;
                v10 = *(ptr_u *)(v4 + (v9 << 3) + 3120);
                if (v10 == NULL) goto continue_1455b375f;
                v11 = v10->f0x8_16;
                v12 = v8 >> 16;
                v13 = v10->f0x48_16 != 0;
                if (v12 >= v11 || ((v11 != 0) | v13) == 0) goto continue_1455b375f;
                v14 = (void *)v10->f0x0_64;
                if (v14 == NULL) goto continue_1455b375f;
                v15 = v14 + (uint64_t)v12 * 52;
                if (*(int8_t *)(v15 + 48) < 0 && (*(uint8_t *)(v15 + 12) & 0x10) == 0) {
                    return v3 & 1;
                }
            continue_1455b375f:
                v3 = v6 < v2;
                if (v7 == 1) {
                    return v3 & 1;
                }
                v6 = v6 + 1;
                v7 = v7 - 1;
            }
        }
        v16 = (int64_t)v1 + 1;
        v3 = 1;
        v17 = v2 - v1;
        do {
            v18 = *(uint32_u *)(v5 + (v16 << 2) - 4);
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_1455b37eb;
            v20 = *(ptr_u *)(v4 + (v19 << 3) + 3120);
            if (v20 == NULL) goto continue_1455b37eb;
            v21 = v20->f0x8_16;
            v22 = v18 >> 16;
            v23 = v20->f0x48_16 != 0;
            if (v22 >= v21 || ((v21 != 0) | v23) == 0) goto continue_1455b37eb;
            v24 = (void *)v20->f0x0_64;
            if (v24 != NULL && *(int8_t *)(v24 + (uint64_t)v22 * 52 + 48) < 0) {
                return v3 & 1;
            }
        continue_1455b37eb:
            v3 = v16 < v2;
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return v3 & 1;
}
