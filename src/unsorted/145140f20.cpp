#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145140f20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/140275f80.h"
#include "unsorted/140276420.h"
#include "unsorted/140a0f6d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/1456ad390.h"

void class_1465156e0::vf38(struct s_145140f20_1 *a2)
{
    struct s_145140f20_32 *v1;
    struct s_145140f20_33 *v2, *v5, *v15;
    uint32_t v3, v4, v7, v11, v16;
    void *v6, *v8, *v12, *v13, *v18;
    uint64_t v9, v17, v19, v20;
    struct s_145140f20_34 *v10;
    struct s_144e682e0_0 *v14;
    uint32_t local_4b4;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_4a0[40];
    uint8_t local_468[24];
    uint8_t local_448[1032];

    v1 = (struct s_145140f20_32 *)a2->f0x848_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    if (this->f0x70_64 == 0) {
        return;
    }
    *(ptr_u *)&local_468[16] = local_448;
    *(uint64_u *)local_468 = 16;
    sub_140275f80(this->f0x48_32, ((struct s_140275f80_1 *)(local_468)));
    v2 = (struct s_145140f20_33 *)this->f0x70_64;
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&local_468[4];
        if (v4 != 0) {
            v5 = v2;
            for (;;) {
                v6 = (void *)v5->f0x8_64;
                v7 = *(uint32_u *)v6;
                v8 = *(ptr_u *)&local_468[16];
                v9 = (uint64_t)v4 << 6;
                for (;;) {
                    if (v7 == *(uint32_u *)v8) {
                        *(uint128_t *)(((char *)(v6)) + 16) = *(uint128_t *)(((char *)(v8)) + 16);
                        break;
                    }
                    if (v9 == 64) break;
                    v8 = ((char *)(v8)) + 64;
                    v9 = v9 - 64;
                }
                if ((uint64_t)&v5->f0x8_64 != (uint64_t)v2 + ((uint64_t)v3 << 3)) {
                    v5 = ((struct s_1400095e0_32 *)(((char *)((void *)v5)) + 8));
                } else {
                    break;
                }
            }
        }
    }
    v10 = (struct s_145140f20_34 *)sub_144e68150(*(uint32_u *)(a2->f0x848_64 + 156));
    if (v10 != NULL) {
        v11 = v10->f0x304_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x308_64;
            v13 = v12;
            do {
                v14 = ((struct class_1463e2310 *)(*(ptr_u *)v13));
                if (v14 == NULL) goto continue_b18;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_4a0))->ctor_99();
                for (;;) {
                continue_b17:
                    if ((uint8_t)sub_144e682e0(v14, ((struct s_144e68240_1 *)(local_4a0))) == 0) break;
                    v15 = (struct s_145140f20_33 *)this->f0x70_64;
                    v16 = v15->f0x4_32;
                    if (v16 == 0) continue;
                    local_4b0 = (uint64_t)v16 << 3;
                    v17 = 0;
                    for (;;) {
                        v18 = *(ptr_u *)(((char *)((void *)v15)) + v17 + 8);
                        local_4a8 = v17;
                        local_4b4 = *(uint32_u *)v18;
                        v19 = sub_140276420(((void *)(*(uint64_u *)&local_4a0[32])));
                        if (local_4b4 == *(uint32_u *)v19) break;
                        v17 = local_4a8 + 8;
                        if (local_4b0 == v17) goto continue_b17;
                    }
                    *(uint128_t *)(((char *)(v18)) + 16) = *(uint128_t *)sub_1456ad390(((void *)(*(uint64_u *)&local_4a0[32])));
                }
            continue_b18:
                v13 = ((char *)(v13)) + 8;
            } while ((uint64_t)v13 != (uint64_t)v12 + ((uint64_t)v11 << 3));
        }
    }
    *(uint32_u *)&local_468[4] = 0;
    v20 = *(uint64_u *)&local_468[16];
    if ((uint64_t)local_448 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_99()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xe098ccc3;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 77;
    return this;
}
