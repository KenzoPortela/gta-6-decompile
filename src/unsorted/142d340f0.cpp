#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d340f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140013a90.h"
#include "unsorted/140080df0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140502de0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/142d34090.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145453850.h"

int32_t class_1463748b0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d340f0_32 *v1;
    uint64_t v2, v3, v8, v11, v13, v14;
    struct s_142d340f0_33 *v4;
    void *v5, *v7, *v18, *v19;
    uint32_t v6, v9, v15, v16, v17;
    struct s_142d340f0_34 *v10;
    struct s_142d340f0_35 *v12;

    v1 = (struct s_142d340f0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x2d13cdca, 0);
    if ((v1->f0x10_8 & 0x20) == 0) {
        v3 = 0;
    } else {
        v3 = v1->f0x898_64;
    }
    if ((uint8_t)v2 == 0 && v3 == 0) {
        return 0;
    }
    v4 = (struct s_142d340f0_33 *)sub_142d34290(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = v4->f0x1c_32;
        if (v6 == 0) {
            v5 = NULL;
        } else {
            v7 = (void *)v4->f0x20_64;
            v8 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v7)) + v8);
                if ((uint8_t)VCALL(v5, 1)(v5, 0xee15315d)   != 0) {
                    if ((uint8_t)sub_142d342e0(((struct s_140001440_32 *)(VCALL(v5, 10)(v5))), v3, (uint8_t)v2) == 0) {
                        return 0;
                    }
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        }
    }
    v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (this->f0x28_8 != 1) {
        return v9;
    }
    v10 = (struct s_142d340f0_34 *)sub_145453850(a2);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x28_16;
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v13 = 0;
    v14 = 16;
    do {
        if (v13 >= v11) goto continue_142d3425b;
        v15 = *(uint32_u *)(v10->f0x20_64 + v14);
        if (v15 == 0x1ffff) goto continue_142d3425b;
        v16 = v15 & 0x1ffff;
        v17 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v12->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_142d3425b;
        v18 = (void *)v12->f0x0_64;
        if (v18 == NULL) goto continue_142d3425b;
        v19 = ((char *)(v18)) + v16 * v12->f0x8_32;
        if (v19 != a2) {
            if ((uint8_t)sub_142d342e0(((struct s_140001440_32 *)(v19)), v3, (uint8_t)v2) == 0) {
                return 0;
            }
        }
    continue_142d3425b:
        v13 = v13 + 1;
        v14 = v14 + 24;
    } while (v14 != 208);
    return v9;
}

void *sub_142d34290(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x3f8f8561);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 50)(v1, __noarg, 0x3f8f8561)   != 0) {
            v2 = (uint8_t)VCALL(v1, 1)(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

int32_t sub_142d342e0(struct s_142d342e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rdi;
    uint32_t v1, v2, v5;
    struct s_142d342e0_32 *v3;
    uint64_t v4;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v2) != 0) {
        return v1;
    }
    v3 = (struct s_142d342e0_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v1 = 0;
    } else {
        if ((v3->f0x10_8 & 0x20) == 0) {
            v4 = 0;
        } else {
            v4 = v3->f0x898_64;
        }
        v5 = v4 != 0;
        v1 = v4 == 0 ? v5 : (a3 != 0 ? v5 : (uint32_t)(v4 == a2));
    }
    return v1;
}
