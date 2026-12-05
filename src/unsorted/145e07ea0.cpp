#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e07ea0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/140a7ba40.h"
#include "unsorted/14199eec0.h"

int8_t class_1465cba80::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1, v6;
    struct s_145e07ea0_32 *v2;
    struct s_145e07ea0_33 *v3;
    struct s_145e07ea0_34 *v4;
    uint32_t v5, v7, v8, v9, v11;
    void *v10;

    v1 = ((uint64_t)(sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)))));
    if (v1 == 0) {
        v2 = (struct s_145e07ea0_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_145e07ea0_33 *)v2->f0x28_64;
        v4 = (struct s_145e07ea0_34 *)v2->f0x30_64;
        if (v4 == NULL) {
            v5 = v3->f0xa0_32;
            if (v5 == -1) {
                return 0;
            }
            v6 = (uint64_t)v5 * 224 + *(uint64_u *)&g_149aa3990;
        } else {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v7 = v3->f0xa0_32;
            v6 = v7 != -1 ? (uint64_t)v7 * 224 + *(uint64_u *)&g_149aa3990 : 0;
            v8 = v4->f0x8_32;
            v4->f0x8_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v4, 1)(v4, 0xffffffff);
                v9 = v4->f0xc_32;
                v4->f0xc_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        if (v6 != 0) {
            v10 = (void *)(v6 + 32);
            v11 = *(uint32_u *)v10;
            return v11 == this->f0x10_32;
        }
        return 0;
    }
    v10 = (void *)(v1 + 112);
    v11 = *(uint32_u *)v10;
    return v11 == this->f0x10_32;
}
