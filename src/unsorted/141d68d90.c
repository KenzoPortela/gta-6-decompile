#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d68d90.h"
#include "unsorted/140013e80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1404b6840.h"
#include "unsorted/1404b6850.h"
#include "unsorted/14053f950.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/140542700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145104ea0.h"
#include "unsorted/145b4d500.h"
#include "unsorted/145b51230.h"

void sub_141d68d90(struct s_141d68d90_0 *a1, struct s_141d68d90_1 *a2, struct s_141d68d90_2 *a3)
{
    float v1;
    void *v2, *v4, *v6, *v12;
    uint32_t v3, v10;
    uint64_t v5, v11;
    struct s_14053f950_0 *v7;
    struct s_141d68d90_32 *v8;
    bool v9;
    uint64_t local_30;

    v1 = a2->f0x1804_f32;
    v2 = (void *)a2 + 5632;
    if (v1 != 0.0f) {
        v3 = a1->f0x13c_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x140_64;
            v5 = 0;
            for (;;) {
                if (*(uint32_u *)(v4 + v5 + 16) == a3->f0x8_32) {
                    return;
                }
                v5 = v5 + 32;
                if ((uint64_t)v3 << 5 == v5) break;
            }
        }
        sub_145b4d500((void *)a1 + 312, v3 + 1);
        v6 = (void *)(a1->f0x140_64 + ((uint64_t)(a1->f0x13c_32 - 1) << 5));
        *(uint128_u *)(v6 + 8) = *(uint128_u *)a3;
        v7 = (struct s_14053f950_0 *)sub_144f97130(6192);
        if (v7 != NULL) {
            sub_14053f950(v7, a2);
            sub_1405402c0((void *)v7 + 5632, v2);
        }
        local_30 = (uint64_t)v7;
        sub_145b51230(v6, &local_30);
        v8 = (struct s_141d68d90_32 *)local_30;
        if (v8 == NULL) {
            sub_1451053e0(a1); return;
        }
        v8->f0x1608_64 = 123;
        sub_1404b6840(v8);
    } else {
        v8 = (struct s_141d68d90_32 *)sub_144f97130(6192);
        v9 = v8 == NULL;
        if (!v9) {
            sub_14053f950(v8, a2);
            sub_1405402c0((void *)v8 + 5632, v2);
        }
        v10 = a1->f0xfc_32;
        if (v10 == a1->f0xf8_32) {
            sub_140542700((void *)a1 + 248, (v10 > 1 ? v10 >> 1 : 1) + v10);
            v11 = a1->f0xfc_32;
        } else {
            v11 = v10;
        }
        v12 = (void *)a1->f0x100_64;
        a1->f0xfc_32 = v11 + 1;
        if (v12 != NULL) {
            *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v8;
            sub_1451053e0(a1); return;
        }
        if (v9) {
            sub_1451053e0(a1); return;
        }
        v8->f0x1608_64 = 123;
        sub_1404b6840(v8);
    }
    sub_144d9c130(v8);
    sub_1451053e0(a1); return;
}
