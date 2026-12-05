#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364f810.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b570.h"
#include "unsorted/14364f7a0.h"
#include "unsorted/144f96a30.h"

void class_1464834a0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14364f810_32 *v1;
    struct s_14364f810_33 *v2;
    struct s_14364f810_36 *v3;
    struct s_14364f810_37 *v4;
    uint32_t v5, v10;
    void *v6, *v11;
    uint64_t v7, v12;
    struct s_14364f810_35 *v8;
    struct s_14364f810_34 *v9;

    v1 = (struct s_14364f810_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14364f810_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14364f810_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_14364f810_37 *)v3->f0x20_64;
        do {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xf9dd7aeb)   != 0) {
                        v8->f0x20_32 = this->f0x10_32;
                        return;
                    }
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b17:
            v4 = (struct s_14364f810_37 *)v4->f0x28_64;
        } while (v4 != NULL);
    } else {
        v9 = (struct s_14364f810_34 *)v2->f0x20_64;
        do {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b8;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v8 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xf9dd7aeb)   != 0) {
                        v8->f0x20_32 = this->f0x10_32;
                        return;
                    }
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b8:
            v9 = (struct s_14364f810_34 *)v9->f0x28_64;
        } while (v9 != NULL);
    }
    return;
}
