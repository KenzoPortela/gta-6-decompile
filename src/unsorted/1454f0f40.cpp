#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f0f40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140040870.h"
#include "unsorted/140066af0.h"
#include "unsorted/141079dd0.h"
#include "unsorted/14364d7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454f1130.h"

void class_146488030::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v5, v10, v11, v13, v16, v20, v24;
    void *v2, *v3, *v6, *v12, *v17, *v19, *v21, *v23;
    struct s_1454f0f40_32 *v4;
    uint64_t v7, v8, v9, v14, v15, v18, v22, v26;
    struct s_1454f1130_0 *v25;
    uint64_t local_48;

    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf16(a2);
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = v2;
        do {
            v4 = ((struct s_140045f20_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b11;
            if ((uint8_t)VCALL(v4, 10)(v4)   == 0) goto continue_b11;
            v5 = this->f0xbc_32;
            if (v5 != 0) {
                v6 = (void *)this->f0xc0_64;
                v7 = v4->f0x8_64;
                v8 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + v8) + 8) == v7) goto continue_b11;
                    v8 = v8 + 8;
                } while ((uint64_t)v5 << 3 != v8);
            }
            sub_14107a030(&local_48, v4);
            v9 = local_48;
            v10 = this->f0xbc_32;
            if (v10 == this->f0xb8_32) {
                v11 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                v13 = this->f0xbc_32;
                if (v13 != 0) {
                    memcpy(v12, ((void *)(this->f0xc0_64)), (uint64_t)v13 << 3);
                }
                v14 = this->f0xc0_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                this->f0xc0_64 = (uint64_t)v12;
                this->f0xb8_32 = v11;
                v15 = this->f0xbc_32;
            } else {
                v15 = v10;
                v12 = (void *)this->f0xc0_64;
            }
            this->f0xbc_32 = v15 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v15 << 3)) = v9;
        continue_b11:
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    v16 = this->f0xac_32;
    if (v16 != 0) {
        v17 = (void *)this->f0xb0_64;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(((char *)(v17)) + v18);
            if (v19 != NULL) {
                VCALL(v19, 16)(v19, ((char *)((void *)this)) + 184);
            }
            v18 = v18 + 8;
        } while ((uint64_t)v16 << 3 != v18);
    }
    v20 = this->f0xbc_32;
    if (v20 != 0) {
        v21 = (void *)this->f0xc0_64;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(((char *)(v21)) + v22);
            if (v23 != NULL) {
                VCALL(v23, 12)(v23, ((char *)((void *)this)) + 168, ((char *)((void *)this)) + 184);
            }
            v22 = v22 + 8;
        } while ((uint64_t)v20 << 3 != v22);
    }
    v24 = this->f0x9c_32;
    if (v24 != 0) {
        v25 = (struct s_1454f1130_0 *)this->f0xa0_64;
        v26 = (uint64_t)v24 << 5;
        do {
            sub_1454f1130(v25, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 184)));
            v25 = ((struct s_14364d7e0_0 *)(((char *)((void *)v25)) + 32));
            v26 = v26 - 32;
        } while (v26 != 0);
    }
    return;
}
