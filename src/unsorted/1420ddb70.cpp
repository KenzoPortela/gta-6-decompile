#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ddb70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/140074070.h"
#include "unsorted/1401035a0.h"
#include "unsorted/140431bc0.h"
#include "unsorted/140a1b8d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e1520.h"

int8_t class_14661fd50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ddb70_32 *v1;
    uint32_t v2, v3, v5;
    struct s_1420ddb70_33 *v4;
    void *v6, *v13;
    uint64_t v7, v10, v12, v14, v21, v22;
    uint8_t v8;
    bool v9, v11, v24;
    int32_t v15;
    struct s_1420ddb70_34 *v16;
    struct s_1420ddb70_35 *v17, *v18, *v19, *v20;
    struct s_1420ddb70_37 *v23;
    struct s_1420ddb70_36 *v25;

    v1 = (struct s_1420ddb70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = this->f0x1c_32;
    v3 = this->f0x20_32;
    if ((v2 | v3) == 0) {
        return 0;
    }
    if (this->f0x24_8 == 1) {
        if (v1 == NULL) {
            return 0;
        }
        v4 = (struct s_1420ddb70_33 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x644_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x648_64;
        if (v2 == 0) {
            if (v3 == 0) {
                return 1;
            }
            v7 = 0;
            v8 = (uint64_t)v5 * 9;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v6)) + v7 + 28) == v3;
                v8 = v9;
                if (v9) {
                    return v8;
                }
                if ((uint64_t)v5 * 72 - 72 == v7) {
                    return v8;
                }
                v7 = v7 + 72;
            }
        }
        if (v3 == 0) {
            v10 = 0;
            v8 = (uint64_t)v5 * 9;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v6)) + v10 + 24) == v2;
                v8 = v11;
                if (v11) {
                    return v8;
                }
                if ((uint64_t)v5 * 72 - 72 == v10) {
                    return v8;
                }
                v10 = v10 + 72;
            }
        }
        v12 = 0;
        do {
            v13 = ((char *)(v6)) + v12;
            if (*(uint32_u *)(((char *)(v13)) + 24) == v2) {
                if (*(uint32_u *)(((char *)(v13)) + 28) == v3) {
                    return 1;
                }
            }
            v12 = v12 + 72;
            v4 = NULL;
        } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 6) != v12);
        return 0;
    }
    if (v1 == NULL) {
        return 0;
    }
    v14 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v14 == 0) {
        return 0;
    }
    v15 = this->f0x14_32;
    if (v15 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v15 & 0x3f)) & 1) == 0) {
        v16 = (struct s_1420ddb70_34 *)&g_14ab6c948;
    } else {
        v16 = (struct s_1420ddb70_34 *)(v14 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v15 << 2)) * 40 + 136);
    }
    if (v16->f0x20_32 == -1) {
        return this->f0x25_8;
    }
    v17 = (struct s_1420ddb70_35 *)v16->f0x0_64;
    v18 = (struct s_1420ddb70_35 *)v16->f0x8_64;
    if (v17 == v18) {
        return this->f0x25_8;
    }
    v19 = this->f0x18_8 != 0 ? v18 : v17;
    v20 = v19 != NULL ? v19 : (struct s_1420ddb70_35 *)&g_14abb6900;
    v21 = v20->f0x0_64;
    if (v21 == 0) {
        return this->f0x25_8;
    }
    v22 = v20->f0x8_64;
    if (v22 == 0) {
        return this->f0x25_8;
    }
    if (v2 == 0) {
        if (v3 == 0) {
            return 0;
        }
        v23 = (struct s_1420ddb70_37 *)sub_140a1bb10(((struct s_1405322e0_0 *)(v14 + 88)), v21, v22, 0);
        v24 = v3 == v23->f0x10_32;
    } else {
        v25 = ((struct s_140052c00_37 *)(*(ptr_u *)sub_140a1bb10(((struct s_1405322e0_0 *)(v14 + 88)), v21, v22, 1)));
        if (v25 == NULL) {
            v23 = NULL;
        } else {
            v23 = (struct s_1420ddb70_37 *)(uint64_t)v25->f0x30_32;
        }
        v24 = v2 == (uint32_t)(uint64_t)v23;
    }
    return v24;
}
