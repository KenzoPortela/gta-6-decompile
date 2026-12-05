#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142012880.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141a664c0.h"
#include "unsorted/141deddc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f66800.h"

void class_1463df5c0::vf4()
{
    void *v1, *v3, *v12, *v15, *v20, *v21;
    uint32_t v2, v4, v5, v7, v11, v14, v17, v18, v24;
    struct s_142012880_32 *v6;
    struct s_142012880_33 *v8;
    uint64_t v9, v10, v16, v19, v22, v23, v25;
    bool v13;
    uint8_t local_58[24];

    v1 = (void *)this->f0xa0_64;
    v2 = this->f0x9c_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                this->f0x9c_32 = v5;
                v4 = v5;
            }
            if (v4 == 0) break;
            v3 = ((char *)(v3)) + 8;
        }
    }
    if (this->f0x98_32 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        this->f0xa0_64 = 0;
        this->f0x98_32 = 0;
    }
    v6 = ((struct s_142012880_32 *)(*(ptr_u *)this->f0x38_64));
    v7 = v6->f0x44_32;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142012880_33 *)v6->f0x48_64;
    *(ptr_u *)&local_58[16] = ((char *)((void *)v8)) + ((uint64_t)v7 << 4);
    do {
        if ((int8_t)v8->f0xf_8 > -1) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)(v8->f0x0_64)), v8->f0x8_16);
        } else {
            *(uint128_t *)local_58 = *(uint128_u *)v8;
        }
        v9 = *(uint64_u *)local_58;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(int8_t *)&local_58[15] < 0 ? (uint64_t)local_58 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9),   &v10);
        for (;;) {
            v11 = this->f0x98_32;
            v12 = (void *)this->f0xa0_64;
            v13 = v11 == 0;
            if (!v13) {
                v14 = v11 - 1;
                v15 = ((char *)(v12)) + ((uint64_t)(v14 & (uint32_t)v10) << 3);
                v16 = *(uint64_u *)v15;
                if (v16 == v10) break;
                for (;;) {
                    if (v16 != 0) goto continue_142012972;
                    if (this->f0x9c_32 == v11 * 75 / 100) break;
                    *(uint64_u *)v15 = v10;
                    this->f0x9c_32 = this->f0x9c_32 + 1;
                    goto break_142012a86;
                continue_142012972:
                    v15 = ((char *)(v12)) + ((uint64_t)((uint32_t)(((uint64_t)v15 - (uint64_t)v12 + 8) >> 3) & v14) << 3);
                    v16 = *(uint64_u *)v15;
                    if (v16 == v10) goto break_142012a86;
                }
            }
            v17 = v11 << 1;
            v18 = v17 < 33 ? 32 : v17;
            v19 = (uint64_t)v18 << 3;
            v20 = (void *)sub_144d9c140(8, v19);
            this->f0xa0_64 = (uint64_t)v20;
            this->f0x98_32 = v18;
            memset(v20, 0, v19);
            if (!v13) {
                v21 = v12;
                do {
                    v22 = *(uint64_u *)v21;
                    if (v22 == 0) goto continue_b23;
                    v23 = this->f0xa0_64;
                    v24 = this->f0x98_32 - 1;
                    v25 = (uint32_t)v22 & v24;
                    while (*(uint64_u *)(v23 + (v25 << 3)) != 0) {
                        v25 = (uint32_t)((v23 + 8 + (v25 << 3) - v23) >> 3) & v24;
                    }
                    *(uint64_u *)(v23 + (v25 << 3)) = v22;
                    *(uint64_u *)v21 = 0;
                continue_b23:
                    v21 = ((char *)(v21)) + 8;
                } while ((uint64_t)v21 != (uint64_t)v12 + ((uint64_t)v11 << 3));
            }
            if (v12 != NULL) {
                sub_144d9c130(((uint64_t)(v12)));
            }
        }
    break_142012a86:
        sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
        v8 = ((struct s_141deddc0_2 *)(((char *)((void *)v8)) + 16));
    } while ((uint64_t)v8 != *(uint64_u *)&local_58[16]);
    return;
}
