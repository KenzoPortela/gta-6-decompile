#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a04640.h"
#include "unsorted/140007980.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140164480.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1404a94c0.h"
#include "unsorted/140626740.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/140d744c0.h"
#include "unsorted/141501010.h"
#include "unsorted/141701890.h"
#include "unsorted/1419271f0.h"
#include "unsorted/141a04990.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/145506a00.h"

void class_1466a5c30::vf6()
{
    struct class_1466a5c30 *self = this;
    uint32_t v1, v9, v10, v19, v21, v22, v28;
    struct s_141a04640_35 *v2;
    struct s_141a04640_37 *v3, *v8, *v15, *v17;
    void *v4, *v29;
    uint64_t v5, v12, v13, v14, v20, v23, v24, v30;
    bool v6, v25;
    struct s_141a04640_36 *v7;
    uint128_t v11;
    struct s_141a04640_38 *v16;
    struct s_141a04640_39 *v18;
    struct s_141a04640_32 *v26;
    struct s_141a04640_40 *v27;
    struct s_141a04640_41 *v31;
    uint8_t local_80[72];

    *(uint128_u *)&local_80[20] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(ptr_u *)local_80 = (void *)&g_1466a6a00;
    *(v256_u *)&local_80[40] = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))))) + 156);
    v2 = ((struct s_141a04640_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856)));
    if (v2 == NULL) {
        v3 = (struct s_141a04640_37 *)self->f0x68_64;
        if (v3 == NULL) goto L_b13;
        sub_140d74990(((struct s_140d74840_0 *)(v3)), 0);
        v4 = ((char *)((void *)self)) + 104;
    } else {
        v5 = sub_140aea170(((struct s_140aea170_0 *)(((char *)((void *)v2)) + 880)), ((struct s_1405faa30_1 *)(local_80)));
        sub_141a04990(((struct s_14005bce0_43 *)(v2)));
        v2->f0x486_8 = 0;
        v2->f0x49f_8 = 0;
        v2->f0x100_32 = 0;
        v6 = (uint8_t)v5 == 0;
        if (!v6) {
            v7 = (struct s_141a04640_36 *)sub_1404a94d0(*(uint32_u *)&local_80[12], *(uint32_u *)&local_80[16]);
            if (v7 != NULL && v7->f0x30_64 != 0) {
                if (((struct class_1466a6a00 *)((struct class_1466a6a00 *)local_80))->vf1() != 0) {
                    v8 = (struct s_141a04640_37 *)self->f0x68_64;
                    if (v8 == NULL) {
                        v9 = 0x3f800000;
                        v10 = 0x3f800000;
                    } else {
                        v10 = v8->f0xd0_32;
                        ((void (*)(FD_ANYARGS))sub_141701970)(v8,   &v11);
                        v9 = v11;
                    }
                    v12 = v2->f0x360_64;
                    v13 = v2->f0x370_64;
                    if (v12 != 0 && v13 != 0 && (v12 != v13 || v2->f0x368_64 != v2->f0x378_64)) {
                        v2->f0x491_8 = 1;
                    }
                    v14 = v2->f0x378_64;
                    v2->f0x360_64 = v13;
                    v2->f0x368_64 = v14;
                    v2->f0x3dc_32 = v9;
                    v2->f0x3e0_32 = v10;
                    v2->f0x458_32 = v2->f0x458_32 + 1;
                }
            }
        }
        *(uint128_u *)&v2->f0x370_64 = 0;
        v15 = (struct s_141a04640_37 *)self->f0x68_64;
        if (v15 == NULL) goto L_b13;
        sub_140d74990(((struct s_140d74840_0 *)(v15)), 0);
        if (v6) {
            v4 = ((char *)((void *)self)) + 104;
        } else {
            v16 = (struct s_141a04640_38 *)sub_1404a94d0(*(uint32_u *)&local_80[12], *(uint32_u *)&local_80[16]);
            if (v16 != NULL && v16->f0x2c_8 != 0) goto L_b13;
            v4 = ((char *)((void *)self)) + 104;
        }
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149feef80, 0);
    v17 = (struct s_141a04640_37 *)self->f0x68_64;
    if (v17 != NULL) {
        sub_140d74840(((struct s_140d74840_0 *)(v17)));
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
        v19 = ((uint64_t)v17 - v18->f0x0_64) / v18->f0x8_32;
        v20 = v18->f0x20_64;
        v21 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0x7f000000) | v19) + 0x1000000;
        v22 = (v21 & 0x7f000000) != 0 ? v21 : (v19 & 0xffffff) | 0x1000000;
        v18->f0x10_32 = v18->f0x10_32 - 1;
        v23 = v22 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v18->f0x28_64 + (v23 << 2)) = ((uint32_t)v20 & 0xffffff) | (v22 & 0x7f000000);
            v24 = v18->f0x20_64;
            v25 = v20 == v24;
            v18->f0x20_64 = v25 ? ((v20 & 0xffffffff00000000) | v23) + 0x100000000 : v24;
            if (v20 != v24) {
                v20 = v25 ? v20 : v24;
            } else {
                break;
            }
        }
        if (v18->f0x18_64 != 0) {
            sub_140189080(v18, v17);
        }
    }
    *(uint64_u *)v4 = 0;
L_b13:
    sub_145506a00(((struct s_1403ddef0_0 *)(((char *)((void *)self)) + 48)));
    v26 = (struct s_141a04640_32 *)self->f0x10_64;
    if (v26 == NULL) {
        return;
    }
    v27 = (struct s_141a04640_40 *)v26->f0x20_64;
    do {
        v28 = v27->f0xc_32;
        if (v28 == 0) goto continue_b29;
        v29 = (void *)v27->f0x10_64;
        v30 = 0;
        do {
            v31 = ((struct s_140d744c0_41 *)(*(ptr_u *)(((char *)(v29)) + v30)));
            if (v31 == NULL) goto continue_b28;
            if ((uint8_t)VCALL(v31, 0)(v31, 0x9a60256d)   != 0) {
                sub_141501240(((struct s_140051d40_34 *)(v31->f0x8_64)), ((struct s_140683690_44 *)(v31->f0xb8_64)));
                return;
            }
        continue_b28:
            v30 = v30 + 8;
        } while ((uint64_t)v28 << 3 != v30);
    continue_b29:
        v27 = (struct s_141a04640_40 *)v27->f0x28_64;
    } while (v27 != NULL);
    return;
}
