#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3b580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140114490.h"
#include "unsorted/140437550.h"
#include "unsorted/142d3b200.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145203960.h"

int32_t class_146372970::vf12(struct s_140001440_32 *a2)
{
    struct s_142d3b580_32 *v1;
    void *v2, *v8, *v9;
    int32_t v3;
    uint64_t v4, v10;
    uint8_t v5;
    struct s_142d3b580_33 *v6;
    struct s_142d3b580_34 *v7;
    uint32_t v11;

    v1 = (struct s_142d3b580_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 768;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = v1->f0x2fc_32;
        if (v3 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
        } else {
            v4 = 0;
            v5 = 1;
            do {
                v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 440 + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 732) << 4) + 8)));
                if (v6 != NULL && v6->f0x10_32 == 45) break;
                v4 = v4 + 1;
                v5 = v4 < (uint64_t)v3;
            } while (v4 != (uint64_t)v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
            if ((v5 & 1) != 0) {
                return 0;
            }
        }
    }
    v7 = (struct s_142d3b580_34 *)sub_144da10f0(a2->f0x9c_32);
    if (this->f0x28_8 != 1) {
        if (v7 == NULL) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        v8 = (void *)v7->f0x650_64;
        v9 = (void *)v7->f0x660_64;
        v10 = 402;
        v11 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    } else {
        if (v7 == NULL) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
        v8 = (void *)v7->f0x650_64;
        v9 = (void *)v7->f0x660_64;
        if (sub_145203960(v8, v9, 137, 1) != 0) {
            return 0;
        }
        if (sub_145203960(v8, v9, 132, 1) != 0) {
            return 0;
        }
        v10 = 133;
        v11 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    }
    if (sub_145203960(v8, v9, v10, 1) == 0) {
        return v11;
    }
    return 0;
}
