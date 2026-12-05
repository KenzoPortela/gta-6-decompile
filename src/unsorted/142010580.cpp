#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142010580.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/14166a740.h"
#include "unsorted/142010530.h"
#include "unsorted/144d9a260.h"

int8_t class_1463e30b0::vf4()
{
    struct s_142010580_33 *v1;
    uint32_t v2, v3, v5, v11, v12, v16, v23, v24, v25, v26;
    struct s_142010580_32 *v4, *v7, *v10, *v28;
    uint64_t v6, v15, v21, v22, v27;
    void *v8, *v9, *v13, *v14, *v19, *v20;
    struct s_142010580_34 *v17;
    int32_t v18;

    v1 = (struct s_142010580_33 *)this->f0x10_64;
    v2 = v1->f0x24_32;
    if (this->f0x28_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (struct s_142010580_32 *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = this->f0x2c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x30_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x30_64 = (uint64_t)v4;
        this->f0x28_32 = v2;
        v1 = (struct s_142010580_33 *)this->f0x10_64;
        v3 = v1->f0x24_32;
    }
    if (v3 == 0) {
        return 1;
    }
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
    if (v7 == NULL) {
        return 1;
    }
    v8 = (void *)v1->f0x28_64;
    v9 = v8;
    v10 = v7;
    do {
        if (v7 != NULL) {
            v11 = *(uint32_u *)v9;
            if (v11 == 0) goto continue_b28;
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v12 = v7->f0x14_32;
                if (v12 == 0) goto continue_b28;
                v13 = (void *)v7->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(((char *)(v13)) + v15);
                    v17 = ((struct s_140049890_34 *)(((char *)(v14)) + v16));
                    if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) == v11) break;
                    v15 = v15 + 4;
                    if ((uint64_t)v12 << 2 == v15) goto continue_b28;
                }
            } else {
                v18 = v7->f0x14_32 - 1;
                if (v18 < 0) goto continue_b28;
                v19 = (void *)v7->f0x18_64;
                v20 = *(ptr_u *)&g_14ab83ec0;
                v21 = 0;
                v22 = (uint32_t)v18;
                for (;;) {
                    v23 = (uint32_t)(v21 + v22) >> 1;
                    v24 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2));
                    v17 = ((struct s_140049890_34 *)(((char *)(v20)) + v24));
                    v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                    if (v25 == v11) break;
                    if (v25 > v11) {
                        v22 = v23 - 1;
                    } else {
                        v21 = v23 + 1;
                    }
                    if ((int32_t)v21 > (int32_t)v22) goto continue_b28;
                }
            }
            if (v17 == NULL || v17->f0x19_8 != 1) goto continue_b28;
            v26 = this->f0x2c_32;
            if (v26 == this->f0x28_32) {
                sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 40)), (v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = this->f0x2c_32;
                v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
            } else {
                v27 = v26;
            }
            v28 = (struct s_142010580_32 *)this->f0x30_64;
            this->f0x2c_32 = v27 + 1;
            *(ptr_u *)(((char *)((void *)v28)) + ((uint64_t)(uint32_t)v27 << 3)) = v17;
            v7 = v10;
        }
    continue_b28:
        v9 = ((char *)(v9)) + 4;
    } while ((uint64_t)v9 != (uint64_t)v8 + ((uint64_t)v3 << 2));
    return 1;
}
