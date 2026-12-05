#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9cc90.h"
#include "unsorted/14002c9d0.h"
#include "unsorted/141a9d240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc40.h"

void class_1465210e0::vf14(void *a2, int32_t a3)
{
    void *v1, *v2, *v4;
    uint64_t v3, v6, v7, v9, v10, v12;
    uint32_t v5, v8, v11;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint128_t local_58;

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_58 = *(uint128_t *)a2;
    this->vt->vf12(this, &local_58, local_68);
    if (*(uint16_u *)&local_68[8] != 0) {
        v1 = ((char *)((void *)this)) + ((int64_t)a3 << 4);
        v2 = ((char *)(v1)) + 208;
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + 216;
            v5 = *(uint32_u *)(*(uint64_u *)local_68 + (v3 << 2));
            if (*(uint16_u *)v4 == 0) {
                v6 = 0;
                v7 = v5;
            } else {
                local_70 = v5;
                v8 = v5 & 0xfffffff;
                v9 = 0;
                v10 = 0;
                for (;;) {
                    sub_144f16940(((void *)(*(uint64_u *)v2 + v9)), &local_6c);
                    v11 = local_6c & 0xfffffff;
                    if ((uint8_t)(v11 == 0xfffffff ? (uint32_t)(v8 == 0xfffffff) : (uint32_t)((v8 == v11) & (v8 != 0xfffffff))) != 0) goto continue_b9;
                    v6 = *(uint16_u *)v4;
                    v10 = v10 + 1;
                    if (v10 >= v6) {
                        v7 = local_70;
                        break;
                    }
                    v9 = v9 + 4;
                }
            }
            if ((uint16_t)v6 == *(uint16_u *)(((char *)(v1)) + 218)) {
                sub_141a9d240(((struct s_140123730_33 *)(v2)), (uint64_t)(uint16_t)v6 + 16, (uint16_t)v6);
                v6 = *(uint16_u *)v4;
                v7 = (uint32_t)v7;
            }
            *(uint16_u *)v4 = v6 + 1;
            sub_144fefc40(((void *)(((uint32_t)(uint16_t)v6 << 2) + *(uint64_u *)v2)), v7, (__clobbered_r8 & 0xffffffffffff0000) | 39);
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < *(uint16_u *)&local_68[8]);
    }
    if (*(uint16_u *)&local_68[10] != 0) {
        v12 = *(uint64_u *)local_68;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
