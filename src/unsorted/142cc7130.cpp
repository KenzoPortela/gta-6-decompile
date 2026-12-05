#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc7130.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140305b90.h"
#include "unsorted/142cc70d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f97bf0.h"
#include "unsorted/144fdef30.h"

void class_1463653f0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc7130_32 *v1;
    struct s_142cc7130_33 *v2;
    void *v3, *v11;
    int32_t v4;
    uint32_t v5;
    uint64_t v6, v7, v10;
    struct s_142cc7130_34 *v8;
    uint16_t v9;

    v1 = (struct s_142cc7130_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cc7130_33 *)sub_144fdf400(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x2fc_32;
    if (v4 <= 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        sub_144f97c90(v2); return;
    }
    v5 = 0;
    v6 = (uint32_t)v4;
    for (;;) {
        v7 = (uint64_t)v2 + ((uint64_t)v5 << 1) + 732;
        v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)v2)) + 440 + ((uint32_t)*(uint16_u *)v7 << 4) + 8)));
        if (v8 == NULL || v8->f0x10_32 != 10) {
            v5 = v5 + 1;
        } else {
            VCALL(v8, 0)(v8, 1);
            v9 = *(uint16_u *)v7;
            v6 = (int64_t)(int32_t)v2->f0x2fc_32 - 1;
            if ((int32_t)v6 > (int32_t)v5) {
                v10 = (int32_t)v5;
                do {
                    v11 = ((char *)((void *)v2)) + (v10 << 1);
                    v10 = v10 + 1;
                    *(uint16_u *)(((char *)(v11)) + 732) = *(uint16_u *)(((char *)(v11)) + 734);
                } while (v6 != v10);
            }
            v2->f0x2fc_32 = v6;
            *(uint16_u *)(((char *)((void *)v2)) + ((uint64_t)v9 << 1) + 698) = v2->f0x2b8_16;
            v2->f0x2b8_16 = v9;
        }
        if ((int32_t)v5 >= (int32_t)v6) break;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    sub_144f97c90(v2); return;
}
