#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ac820.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecf830.h"

int32_t class_1463a3dd0::vf2(struct s_1402c8430_33 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v9, v12, v13, v14, v20, v23, v24;
    void *v2, *v5, *v8, *v27;
    uint64_t v4, v6, v7, v10, v16, v17, v18, v19, v21, v25, v26;
    struct s_1418ac820_32 *v11;
    v256_t v15;
    struct s_1418ac820_33 *v22;
    uint8_t v28, v29;
    uint8_t local_738[48];
    uint8_t local_708[1200];
    uint8_t local_258[264];
    uint8_t local_150[268];

    if (this->f0x18_64 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((char *)((void *)this)) + 56;
        *(uint64_u *)&local_738[40] = 25;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = this->f0x2c_32;
        if (v3 != 0) {
            v4 = v3 < 25 ? v3 : 25;
            v5 = (void *)this->f0x30_64;
            v6 = 0;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v6;
                v9 = *(uint32_u *)v8;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) goto continue_b11;
                v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) goto continue_b11;
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) {
                    v14 = v7 + 1;
                    *(uint32_u *)&local_738[44] = v14;
                    v15 = *(v256_u *)v8;
                    v16 = (uint64_t)local_708 + (uint64_t)(uint32_t)v7 * 48;
                    *(v256_u *)(v16 + 16) = *(v256_u *)(((char *)(v8)) + 16);
                    *(v256_u *)v16 = v15;
                    v7 = v14;
                }
            continue_b11:
                v6 = v6 + 48;
            } while ((v4 << 4) + (v4 << 5) != v6);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((uint32_t)v7 == 0) {
                return 0;
            }
            memcpy(local_150, a2, 264);
            *(uint32_u *)&local_150[264] = a2->f0x108_32;
            v17 = (uint32_t)v7;
            v18 = 0;
            v19 = 0;
            for (;;) {
                v20 = *(uint32_u *)(local_738 + v18 + 48);
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 == 0x1ffff) goto continue_b21;
                v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) goto continue_b21;
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) != v20 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) goto continue_b21;
                v25 = v22->f0x0_64;
                if (v25 == 0) goto continue_b21;
                v26 = v25 + (uint32_t)v21 * v22->f0x8_32;
                memcpy(local_258, local_150, 264);
                sub_144ed0120(local_258, this->f0x24_32, ((void *)(v26)));
                sub_1418aca70(local_150, local_258);
                v27 = (void *)this->f0x18_64;
                v28 = (uint8_t)VCALL(v27, 2)(v27, local_150);
                v19 = (uint32_t)v19 + v28;
                if (v28 != 0 && this->f0x20_32 == 1) {
                    v29 = 1;
                    break;
                }
            continue_b21:
                v18 = v18 + 48;
                if ((v17 << 4) + (v17 << 5) == v18) {
                    v29 = 0;
                    break;
                }
            }
            v1 = (v19 & 0xffffffffffffff00) | (((uint32_t)v19 == *(uint32_u *)&local_738[44]) | v29);
        } else {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            v1 = 0;
        }
    }
    return v1;
}

void sub_1418aca70(void *a1, void *a2)
{
    memcpy(a1, a2, 264); return;
}
