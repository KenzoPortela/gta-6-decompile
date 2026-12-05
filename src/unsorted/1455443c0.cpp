#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455443c0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/141b8aaf0.h"
#include "unsorted/14364d590.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14519f120.h"
#include "unsorted/1455c08c0.h"

int8_t class_14647ca90::vf6(struct s_14002dec0_36 *a2)
{
    struct s_1455443c0_32 *v1;
    struct s_1455443c0_33 *v2, *v10;
    struct s_1455443c0_34 *v3;
    uint32_t v4, v11, v14, v18, v24;
    void *v5, *v15, *v19, *v21;
    uint64_t v6, v16, v20, v25;
    struct s_1455443c0_35 *v7;
    struct class_146600350 *v8;
    struct s_1455443c0_36 *v9;
    struct s_1455443c0_38 *v12, *v17;
    struct s_1455443c0_37 *v13;
    struct s_1455443c0_39 *v22, *v23;
    uint64_t local_48;

    v1 = (struct s_1455443c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1455443c0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1455443c0_34 *)v2->f0x20_64;
    local_48 = (uint64_t)this;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x5392885e)   == 0) goto continue_b7;
            if (v2->f0x8_64 == 0) {
                return 0;
            }
            v8 = (struct class_146600350 *)this->f0x48_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(a2))) == 0) {
                    return 0;
                }
            }
            v9 = (struct s_1455443c0_36 *)v1->f0x18_64;
            if (v9 == NULL) {
                v10 = (struct s_1455443c0_33 *)v1->f0x10_64;
                if (v10 == NULL) {
                    v11 = 0;
                } else {
                    v12 = (struct s_1455443c0_38 *)sub_1455c08c0(((struct s_14364d590_34 *)(v10->f0x20_64)));
                    if (v12 == NULL) {
                        v11 = 0;
                    } else {
                        v11 = v12->f0x20_32;
                    }
                }
            } else {
                v13 = (struct s_1455443c0_37 *)v9->f0x20_64;
                for (;;) {
                    v14 = v13->f0xc_32;
                    if (v14 != 0) {
                        v15 = (void *)v13->f0x10_64;
                        v16 = 0;
                        do {
                            v17 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v15)) + v16)));
                            if (v17 == NULL) goto continue_b19;
                            if ((uint8_t)VCALL(v17, 0)(v17, 0x645ca269)   != 0) {
                                v11 = v17->f0x20_32;
                                goto break_b26;
                            }
                        continue_b19:
                            v16 = v16 + 8;
                        } while ((uint64_t)v14 << 3 != v16);
                    }
                    v13 = (struct s_1455443c0_37 *)v13->f0x28_64;
                    if (v13 == NULL) {
                        v11 = 0;
                        break;
                    }
                }
            }
        break_b26:
            v18 = this->f0x64_32;
            if (v18 == 0) {
                return 0;
            }
            v19 = (void *)this->f0x68_64;
            v20 = (uint64_t)v18 << 5;
            for (;;) {
                v21 = ((char *)(v19)) + 16;
                v22 = ((struct s_1400535c0_34 *)(*(ptr_u *)v21));
                if (v22 == NULL || (*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)(v11 >> 5) << 2) + 28) & ((uint32_t)1 << ((uint8_t)v11 & 0x1f))) == 0) goto continue_b31;
                if ((uint8_t)VCALL(v22, 6)(v22, a2)   != 0) {
                    v23 = ((struct s_1400535c0_34 *)(*(ptr_u *)v21));
                    v24 = this->f0x18_32;
                    v25 = VCALL(v23, 4)(v23, a2);
                    sub_141b8aaf0(((struct s_141b8aaf0_0 *)(v7)), ((char *)((void *)this)) + 8, ((struct s_140003730_35 *)(*(uint64_u *)v21)), v25, v24);
                    return 1;
                }
            continue_b31:
                if (v20 == 32) {
                    return 0;
                }
                v19 = ((char *)(v19)) + 32;
                v20 = v20 - 32;
            }
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_1455443c0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
