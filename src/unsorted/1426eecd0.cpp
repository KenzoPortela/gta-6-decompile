#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426eecd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437550.h"
#include "unsorted/14174ab10.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fdef30.h"

int32_t class_14621ad00::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v6, v7, v10, v14, v15, v22;
    uint64_t v2, v4, v9, v21;
    struct s_1426eecd0_32 *v5;
    void *v8, *v12, *v16, *v18, *v27;
    uint8_t v11, v19;
    struct s_1426eecd0_33 *v13;
    struct s_1426eecd0_34 *v17;
    struct s_1426eecd0_35 *v20;
    struct s_1426eecd0_36 *v23;
    int32_t v24, v26;
    int64_t v25;
    struct s_1426eecd0_37 *v28;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 9;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if (*(int8_t *)(v2 + 94) < 0 || *(int8_t *)(v2 + 234) < 0) {
            return 273;
        }
    }
    v3 = this->f0xbc_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 274;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 274;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 274;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 274;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 274;
    }
    v9 = (uint32_t)v4 * v5->f0x8_32;
    v10 = this->f0xb8_32;
    v11 = 1;
    if (v10 == 0x1ffff) {
        v12 = NULL;
    } else {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v14 = v10 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            v12 = NULL;
        } else if ((v15 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v12 = NULL;
        } else {
            v16 = (void *)v13->f0x0_64;
            if (v16 == NULL) {
                v12 = NULL;
            } else {
                v12 = ((char *)(v16)) + v14 * v13->f0x8_32;
                v17 = (struct s_1426eecd0_34 *)sub_144db7b80(*(uint32_u *)(((char *)(v12)) + 156));
                if (v17 != NULL && (int32_t)v17->f0x14_32 < 0) {
                    return 168;
                }
                v11 = 0;
            }
        }
    }
    v18 = ((char *)(v8)) + v9;
    v19 = *(uint8_t *)(((char *)(v18)) + 48);
    if (v19 == 2) {
        v20 = (struct s_1426eecd0_35 *)sub_144eb3750(*(uint32_u *)(((char *)(v18)) + 156));
        if (v20 == NULL) goto L_b26;
        v21 = sub_144ef6280(v20->f0x9c_32);
        if (v21 == 0) goto L_b26;
        v22 = 276;
    } else {
        if (v19 != 3) goto L_b26;
        v21 = sub_144ef6280(*(uint32_u *)(((char *)(v18)) + 156));
        if (v21 == 0) goto L_b26;
        v22 = 275;
    }
    if (*(int8_t *)(v21 + 94) < 0 || *(int8_t *)(v21 + 234) < 0) {
        return v22;
    }
L_b26:
    v23 = (struct s_1426eecd0_36 *)sub_144fdf400(v1);
    if (v23 != NULL) {
        v24 = v23->f0x2fc_32;
        if (v24 >= 1) {
            v25 = 0;
            v26 = v24;
            do {
                v27 = *(ptr_u *)(((char *)((void *)v23)) + 440 + ((uint32_t)*(uint16_u *)(((char *)((void *)v23)) + (v25 << 1) + 732) << 4) + 8);
                if (v27 == NULL) goto continue_b32;
                if ((uint8_t)VCALL(v27, 2)(v27, this)   != 0) {
                    return 277;
                }
                v26 = v23->f0x2fc_32;
            continue_b32:
                v25 = v25 + 1;
            } while (v25 < v26);
        }
    }
    if (v11 != 0) {
        v22 = 163;
    } else {
        v28 = (struct s_1426eecd0_37 *)sub_144dd7540(a2->f0x9c_32);
        if (v28 == NULL) {
            v22 = 174;
        } else {
            v22 = v28->f0x898_64 == (uint64_t)v12 ? (uint32_t)1 : 174;
        }
    }
    return v22;
}
