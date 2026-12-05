#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acb460.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/14170ec40.h"
#include "unsorted/141fc2390.h"

int32_t class_146327060::vf6(void *a2)
{
    uint32_t v1, v6, v11, v16;
    uint64_t v2, v14, v19;
    struct s_142acb460_33 *v3;
    struct s_142acb460_32 *v4;
    uint16_t v5;
    bool v7;
    void *v8, *v13, *v18;
    uint128_t v9, v10;
    uint8_t v12, v15, v17, v20;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a15e2a0;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = NULL;
    } else if ((uint32_t)v2 > 4799) {
        v3 = NULL;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = NULL;
            } else {
                v3 = (struct s_142acb460_33 *)((uint64_t)v6 * 52 + v4->f0x0_64);
            }
        }
    }
    v8 = *(ptr_u *)a2;
    if (v8 != NULL) {
        if (v3 == NULL) {
            return (uint32_t)this->f0x30_8;
        }
        v9 = *(uint128_t *)(((char *)(v8)) + 112);
        v10 = *(uint128_u *)v3;
        local_58 = v10;
        local_48 = v9;
        if ((uint8_t)sub_141fc2390(&local_48, &local_58) == 0) {
            return (uint32_t)this->f0x30_8;
        }
        v11 = this->f0x24_32;
        if (v11 != 0) {
            v12 = v3->f0x2b_8;
            v13 = (void *)this->f0x28_64;
            v14 = 0;
            do {
                v15 = *(uint8_t *)(((char *)(v13)) + v14);
                if (v12 == v15 || ((v15 > 1) | (((uint32_t)(v10 >> 96) & 0x420000) == 0)) == 0) {
                    return 0;
                }
                v14 = v14 + 4;
            } while ((uint64_t)v11 << 2 != v14);
        }
        v16 = this->f0x14_32;
        if (v16 == 0) {
            return 1;
        }
        v17 = v3->f0x2b_8;
        v18 = (void *)this->f0x18_64;
        v19 = 0;
        do {
            v20 = *(uint8_t *)(((char *)(v18)) + v19);
            if (v17 == v20 || ((v20 > 1) | (((uint32_t)(v10 >> 96) & 0x420000) == 0)) == 0) {
                return 1;
            }
            v19 = v19 + 4;
        } while ((uint64_t)v16 << 2 != v19);
        return 0;
    }
    return 2;
}
