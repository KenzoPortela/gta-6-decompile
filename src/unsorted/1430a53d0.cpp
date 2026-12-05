#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430a53d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140086830.h"
#include "unsorted/14013ff80.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14156d270.h"
#include "unsorted/14256fa00.h"
#include "unsorted/144d9dab0.h"

void sub_1430a53d0(struct s_1430a53d0_0 *a1, struct s_1430a53d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v7;
    uint64_t local_48;

    if (a2->f0x4_32 != 0) {
        sub_140c30e50(a2);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(((char *)(v2)) + v3);
        local_48 = 0;
        sub_1430a5570(v4, &local_48, a3, a4);
        v5 = local_48;
        if (v5 != 0) {
            v6 = a2->f0x4_32;
            if (v6 != a2->f0x0_32) {
                v7 = v6;
            } else {
                sub_14256fa00(a2, (v6 < 2 ? 1 : v6 >> 1) + v6);
                v7 = a2->f0x4_32;
            }
            v8 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        }
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    return;
}

uint64_t class_1463cb580::vf11()
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 11)(v1)   != 0) {
            v2 = (void *)this->f0xe0_64;
            if (v2 != NULL) {
                return VCALL(v2, 11)(v2);
            }
        }
    }
    return 0;
}

void sub_1430a54f0(struct s_1430a54f0_0 *a1)
{
    if ((a1->f0x8_8 & 1) == 0) {
        return;
    }
    VCALL(a1, 17)(a1); return;
}

void class_1463cb580::vf17()
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        VCALL(v1, 17)(v1);
    }
    v2 = (void *)this->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 17)(v2); return;
}

int8_t sub_1430a5560(struct s_1430a5560_0 *a1)
{
    return a1->f0x74_32 == 2;
}

void sub_1430a5570(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1430a5570_32 *v1;

    if (a1 == NULL) {
        return;
    }
    if (*(uint64_u *)a2 != 0) {
        sub_140c31030(a2);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1480122e8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_148011fd8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        *(uint64_u *)a2 = VCALL(a1, 2)(a1, a3, a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1480122e8))); return;
}
