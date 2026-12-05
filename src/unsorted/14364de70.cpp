#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364de70.h"
#include "unsorted/140003340.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b570.h"
#include "unsorted/14364da10.h"
#include "unsorted/144f96a30.h"

void *class_146483610::vf14(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_14364de70_32 *v1;
    struct s_14364de70_33 *v2;
    uint32_t v3, v7, v12;
    struct s_14364de70_34 *v4;
    struct s_14364de70_37 *v5;
    struct s_14364de70_38 *v6;
    void *v8, *v13;
    uint64_t v9, v14;
    struct s_14364de70_36 *v10;
    struct s_14364de70_35 *v11;

    v1 = (struct s_14364de70_32 *)this->vt->vf4(this, a3);
    if (v1 == NULL) {
        v2 = (struct s_14364de70_33 *)sub_144f96a30(a3->f0x80_64);
        if (v2 == NULL) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = (struct s_14364de70_34 *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = (struct s_14364de70_37 *)v2->f0x10_64;
            if (v5 == NULL) {
                v3 = 0;
                *(uint32_u *)a2 = v3;
                return a2;
            }
            v6 = (struct s_14364de70_38 *)v5->f0x20_64;
            do {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b19;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                do {
                    v10 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x6c0b56e7)   != 0) {
                            v3 = v10->f0x20_32;
                            *(uint32_u *)a2 = v3;
                            return a2;
                        }
                    }
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            continue_b19:
                v6 = (struct s_14364de70_38 *)v6->f0x28_64;
            } while (v6 != NULL);
            v3 = 0;
        } else {
            v11 = (struct s_14364de70_35 *)v4->f0x20_64;
            do {
                v12 = v11->f0xc_32;
                if (v12 == 0) goto continue_b10;
                v13 = (void *)v11->f0x10_64;
                v14 = 0;
                do {
                    v10 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x6c0b56e7)   != 0) {
                            v3 = v10->f0x20_32;
                            *(uint32_u *)a2 = v3;
                            return a2;
                        }
                    }
                    v14 = v14 + 8;
                } while ((uint64_t)v12 << 3 != v14);
            continue_b10:
                v11 = (struct s_14364de70_35 *)v11->f0x28_64;
            } while (v11 != NULL);
            v3 = 0;
        }
    } else {
        v3 = v1->f0x10_32;
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
