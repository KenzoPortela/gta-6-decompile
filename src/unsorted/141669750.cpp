#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141669750.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/140115030.h"
#include "unsorted/14047ccb0.h"
#include "unsorted/1404be590.h"
#include "unsorted/140fd2cb0.h"

int32_t class_1463951d0::sub_141669750()
{
    struct s_141669750_32 *v1;
    struct s_141669750_33 *v2;
    struct s_141669750_34 *v3;

    if ((this->f0x28_8 & 4) == 0) {
        return this->f0x24_32;
    }
    v1 = (struct s_141669750_32 *)this->sub_1416697a0();
    if (v1 != NULL) {
        v2 = (struct s_141669750_33 *)v1->f0x28_64;
        if (v2->f0x118_16 != 0) {
            v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)v2->f0x110_64));
            if (v3 != NULL) {
                if (v3->f0x28_64 != 0) {
                    return 0x61a8;
                }
            }
        }
    }
    return this->f0x24_32;
}

void *class_1463951d0::sub_1416697a0()
{
    uint32_t v1, v3, v7, v14, v15, v16, v17, v19, v23, v29, v30, v31;
    struct s_1416697a0_34 *v2;
    void *v4, *v5, *v10, *v11, *v20, *v21, *v25, *v26;
    uint64_t v6, v12, v13, v22, v27, v28;
    struct s_1416697a0_33 *v8;
    int32_t v9, v24;
    struct s_1416697a0_32 *v18;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
        if (v2 != NULL) {
            if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                v3 = v2->f0x14_32;
                if (v3 == 0) goto L_1416697a9;
                v4 = (void *)v2->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = 0;
                for (;;) {
                    v7 = *(uint32_u *)(((char *)(v4)) + v6);
                    v8 = ((struct s_14047ccb0_33 *)(((char *)(v5)) + v7));
                    if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == v1) break;
                    v6 = v6 + 4;
                    if ((uint64_t)v3 << 2 == v6) goto L_1416697a9;
                }
            } else {
                v9 = v2->f0x14_32 - 1;
                if (v9 < 0) goto L_1416697a9;
                v10 = (void *)v2->f0x18_64;
                v11 = *(ptr_u *)&g_14ab83ec0;
                v12 = 0;
                v13 = (uint32_t)v9;
                for (;;) {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                    v8 = ((struct s_14047ccb0_33 *)(((char *)(v11)) + v15));
                    v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                    if (v16 == v1) break;
                    if (v16 > v1) {
                        v13 = v14 - 1;
                    } else {
                        v12 = v14 + 1;
                    }
                    if ((int32_t)v12 > (int32_t)v13) goto L_1416697a9;
                }
            }
            if (v8 != NULL && v8->f0x19_8 == 1) {
                return (void *)v8->f0x28_64;
            }
        }
    }
L_1416697a9:
    v17 = this->f0x20_32;
    if (v17 == 0) {
        return sub_140081790(this->f0x18_32);
    }
    v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
    if (v18 == NULL) {
        return sub_140081790(this->f0x18_32);
    }
    if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
        v19 = v18->f0x14_32;
        if (v19 != 0) {
            v20 = (void *)v18->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = 0;
            do {
                v23 = *(uint32_u *)(((char *)(v20)) + v22);
                v8 = ((struct s_14047ccb0_33 *)(((char *)(v21)) + v23));
                if (*(uint32_u *)((v23 != 0 ? (uint64_t)v8 : (uint64_t)v23) + 32) != v17) goto continue_141669801;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return sub_140081790(this->f0x18_32);
                }
                return (void *)v8->f0x28_64;
            continue_141669801:
                v22 = v22 + 4;
            } while ((uint64_t)v19 << 2 != v22);
        }
    } else {
        v24 = v18->f0x14_32 - 1;
        if (v24 < 0) {
            return sub_140081790(this->f0x18_32);
        }
        v25 = (void *)v18->f0x18_64;
        v26 = *(ptr_u *)&g_14ab83ec0;
        v27 = 0;
        v28 = (uint32_t)v24;
        do {
            v29 = (uint32_t)(v27 + v28) >> 1;
            v30 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2));
            v8 = ((struct s_14047ccb0_33 *)(((char *)(v26)) + v30));
            v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v8 : (uint64_t)v30) + 32);
            if (v31 == v17) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return sub_140081790(this->f0x18_32);
                }
                return (void *)v8->f0x28_64;
            }
            if (v31 > v17) {
                v28 = v29 - 1;
            } else {
                v27 = v29 + 1;
            }
        } while ((int32_t)v27 <= (int32_t)v28);
    }
    return sub_140081790(this->f0x18_32);
}
