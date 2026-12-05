#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a049a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14038b000.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e68150.h"

int32_t class_1464f9c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a049a0_32 *v1;
    struct s_141a049a0_33 *v2;
    struct s_141a049a0_34 *v3;
    uint32_t v4, v5, v9, v16, v17, v18;
    void *v6, *v7, *v12, *v13;
    uint64_t v8, v14, v15;
    struct s_141a049a0_35 *v10;
    int32_t v11;

    v1 = (struct s_141a049a0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a049a0_33 *)sub_144e68150(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2->f0x2e0_32;
    if (v4 == 0) {
        return 0;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v6)) + v8);
                v10 = ((struct s_141a049a0_35 *)(((char *)(v7)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) != v4) goto continue_141a04a26;
                if (v10 == NULL || v10->f0x19_8 != 1) {
                    return 0;
                }
                return sub_141a04ab0(((void *)(v10->f0x10_64)), this->f0x14_32);
            continue_141a04a26:
                v8 = v8 + 4;
            } while ((uint64_t)v5 << 2 != v8);
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        do {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
            v10 = ((struct s_141a049a0_35 *)(((char *)(v13)) + v17));
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == v4) {
                if (v10 == NULL || v10->f0x19_8 != 1) {
                    return 0;
                }
                return sub_141a04ab0(((void *)(v10->f0x10_64)), this->f0x14_32);
            }
            if (v18 > v4) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
        } while ((int32_t)v14 <= (int32_t)v15);
    }
    return 0;
}

int8_t sub_141a04ab0(void *a1, uint32_t a2)
{
    return ((uint32_t)*(uint8_t *)(((char *)(a1)) + (a2 >> 3) + 184) >> (a2 & 7)) & 1;
}
