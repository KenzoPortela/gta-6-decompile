#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7c400.h"
#include "unsorted/140047d40.h"
#include "unsorted/14488fc60.h"
#include "unsorted/144c7c250.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

int32_t class_146702ad0::vf14()
{
    void *v1, *v3, *v6, *v8, *v11, *v15, *v20, *v21;
    struct s_14488fd90_0 *v2;
    struct s_144c7c400_32 *v4;
    uint32_t v5, v9, v12, v13, v16, v17, v18, v22;
    uint64_t v7, v10, v14, v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 36) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_58);
        v2 = (struct s_14488fd90_0 *)local_58;
        if (v2 != NULL) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
            sub_14488fd90(v2, local_48);
            return 2;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_58);
    v3 = (void *)local_58;
    if (v3 == NULL) {
        return 5;
    }
    VCALL(v3, 39)(v3, &local_60);
    if (local_60 == 0) {
        return 5;
    }
    v4 = (struct s_144c7c400_32 *)this->f0x8_64;
    v5 = v4->f0x44_32;
    if (v5 == 0) {
        return 5;
    }
    v6 = (void *)v4->f0x48_64;
    local_68 = (uint64_t)this + 168;
    local_70 = (uint64_t)this + 200;
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v6)) + v7;
        if (*(uint32_u *)v8 == 0) goto continue_b29;
        if (*(uint8_t *)(((char *)(v8)) + 4) != 1) {
            v9 = this->f0x9c_32;
            if (v9 != this->f0x98_32) {
                v10 = v9;
                v11 = (void *)this->f0xa0_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                if (v12 < 3) {
                    v13 = v9;
                    v11 = (void *)local_68;
                } else {
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 3);
                    v13 = this->f0x9c_32;
                }
                if (v13 != 0) {
                    memcpy(v11, ((void *)(this->f0xa0_64)), (uint64_t)v13 << 3);
                }
                v14 = this->f0xa0_64;
                if (((v14 == 0) | (local_68 == v14)) == 0) {
                    sub_144d9c130(v14);
                }
                this->f0xa0_64 = (uint64_t)v11;
                this->f0x98_32 = v12;
                v10 = this->f0x9c_32;
            }
            v15 = ((char *)((void *)this)) + 156;
        } else {
            v16 = this->f0xbc_32;
            if (v16 != this->f0xb8_32) {
                v10 = v16;
                v15 = ((char *)((void *)this)) + 188;
                v11 = (void *)this->f0xc0_64;
            } else {
                v17 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                if (v17 < 3) {
                    v18 = v16;
                    v11 = (void *)local_70;
                } else {
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v17 << 3);
                    v18 = this->f0xbc_32;
                }
                if (v18 != 0) {
                    memcpy(v11, ((void *)(this->f0xc0_64)), (uint64_t)v18 << 3);
                }
                v19 = this->f0xc0_64;
                if (((v19 == 0) | (local_70 == v19)) == 0) {
                    sub_144d9c130(v19);
                }
                this->f0xc0_64 = (uint64_t)v11;
                this->f0xb8_32 = v17;
                v10 = this->f0xbc_32;
                v15 = ((char *)((void *)this)) + 188;
            }
        }
        *(uint32_u *)v15 = v10 + 1;
        *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = *(uint64_u *)v8;
        v20 = (void *)local_58;
        VCALL(v20, 39)(v20, &local_60);
        v21 = (void *)local_60;
        v22 = *(uint32_u *)v8;
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
        VCALL(v21, 7)(v21, local_50, v22);
    continue_b29:
        v7 = v7 + 8;
        if ((uint64_t)v5 << 3 == v7) {
            return 2;
        }
    }
}
