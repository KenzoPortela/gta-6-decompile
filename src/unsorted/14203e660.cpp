#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203e660.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b570.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1455c08c0.h"

int8_t class_146483200::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14203e660_32 *v1;
    struct s_14203e660_33 *v2;
    struct s_14203e660_34 *v3;
    uint32_t v4, v8;
    void *v5;
    uint64_t v6;
    struct s_14203e660_35 *v7;
    struct s_14203e660_36 *v9;

    v1 = (struct s_14203e660_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14203e660_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_14203e660_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v5)) + v6)));
                if (v7 != NULL) {
                    if ((uint8_t)VCALL(v7, 0)(v7, 0x645ca269)   != 0) {
                        v8 = v7->f0x20_32;
                        return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v8 >> 5) << 2) + 16) >> (v8 & 0x1f)) & 1;
                    }
                }
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b8:
            v3 = (struct s_14203e660_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v9 = (struct s_14203e660_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v7 = (struct s_14203e660_35 *)sub_1455c08c0(((struct s_14364d590_34 *)(v9->f0x20_64)));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x20_32;
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v8 >> 5) << 2) + 16) >> (v8 & 0x1f)) & 1;
}
