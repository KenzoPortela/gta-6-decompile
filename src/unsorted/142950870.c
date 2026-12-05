#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142950870.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140e8ecf0.h"

int8_t sub_142950870(struct s_142950870_0 *a1)
{
    int32_t v1, v2, v12;
    void *v3, *v4, *v11;
    uint32_t v5, v9, v13, v17;
    uint64_t v6, v14;
    struct s_142950870_32 *v7;
    uint16_t v8, v16;
    bool v10, v18;
    struct s_142950870_33 *v15;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x88_32;
    if (v1 >= v2) {
        return 0;
    }
    v3 = (void *)a1->f0x68_64;
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = *(uint32_u *)(v3 + ((int64_t)v1 << 2));
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
        v7 = *(ptr_u *)(v4 + (v6 << 3) + 3120);
        if (v7 != NULL) {
            v8 = v7->f0x8_16;
            v9 = v5 >> 16;
            v10 = v7->f0x48_16 != 0;
            if (v9 < v8 && ((v8 != 0) | v10) != 0) {
                v11 = (void *)v7->f0x0_64;
                if (v11 != NULL && *(uint8_t *)(v11 + (uint64_t)v9 * 52 + 44) > 2) {
                    return 1;
                }
            }
        }
    }
    v12 = v1 + 1;
    if (v12 >= v2) {
        return 0;
    }
    v13 = *(uint32_u *)(v3 + ((int64_t)v12 << 2));
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff || (uint32_t)v14 > 4799) {
        return 0;
    }
    v15 = *(ptr_u *)(v4 + (v14 << 3) + 3120);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x8_16;
    v17 = v13 >> 16;
    v18 = v15->f0x48_16 != 0;
    if (v17 < v16 && ((v16 != 0) | v18) != 0) {
        v4 = (void *)v15->f0x0_64;
        if (v4 != NULL && *(uint8_t *)(v4 + (uint64_t)v17 * 52 + 44) > 2) {
            return 1;
        }
    }
    return 0;
}
