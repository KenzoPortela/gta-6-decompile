#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143632230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051f40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402d9490.h"
#include "unsorted/1436308f0.h"
#include "unsorted/144d9a260.h"

uint64_t class_146481c70::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_143632230_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v8, v10, v14;
    struct class_14647c600 *v15;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143632230_32 *)this->f0x58_64;
    local_70 = (uint64_t)this;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v3)) + v4);
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) goto continue_b14;
            v9 = a2->f0x4_32;
            if (v9 != a2->f0x0_32) {
                v10 = v9;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = a2->f0x4_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 3);
                }
                v14 = a2->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
            }
            a2->f0x4_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v5;
        continue_b14:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v15 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v15))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}
