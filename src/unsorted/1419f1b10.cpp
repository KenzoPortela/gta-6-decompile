#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f1b10.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/1419aab10.h"
#include "unsorted/1419f1bd0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

void class_1465d0a20::vf6()
{
    struct s_1419f1b10_32 *v1;
    void *v2, *v5, *v9, *v11;
    struct s_1419f1b10_33 *v3;
    uint32_t v4;
    uint64_t v6, v12;
    struct s_1419f1b10_34 *v7;
    struct s_1419f1b10_35 *v8;
    uint16_t v10;

    v1 = (struct s_1419f1b10_32 *)this->f0x8_64;
    v2 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v7, 0)(v7, 0xc9b753b4)   == 0) goto continue_b5;
            v8 = (struct s_1419f1b10_35 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v7->f0x20_64)), v1->f0x10_32);
            if (v8 == NULL) {
                return;
            }
            v9 = (void *)sub_144eda700(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = v1->f0x20_16;
                if (v10 != 0) {
                    v11 = (void *)v1->f0x18_64;
                    v12 = 0;
                    do {
                        sub_1419f1bd0(v9, *(uint32_u *)(((char *)(v11)) + v12), ((char *)((void *)v1)) + 20);
                        v12 = v12 + 4;
                    } while ((uint32_t)v10 << 2 != v12);
                }
            }
            return;
        continue_b5:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b6:
        v2 = ((char *)((void *)v3)) + 40;
    }
}
