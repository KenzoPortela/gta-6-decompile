#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14167de90.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140aed170.h"
#include "unsorted/144e634f0.h"
#include "unsorted/145001f10.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145245780.h"

uint64_t class_14628e5e0::vf120(struct s_140001440_32 *a2)
{
    struct s_14167de90_32 *v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (struct s_14167de90_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 != NULL) {
            v2 = sub_14167dee0(a2->f0x9c_32, v1->f0x9c_32);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
    }
    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

int32_t sub_14167dee0(uint32_t a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_14167dee0_32 *v1;
    struct s_14167dee0_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_14167dee0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14167dee0_33 *)sub_144e63d10(a2);
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xb79_8 & 8) != 0) {
        v3 = ((uint64_t)(sub_1450021b0(v1->f0x688_64)));
        if (v3 != 0) {
            if (*(uint8_t *)(v3 + 48) == 2) goto L_b7;
            return 0;
        }
    }
    v3 = ((uint64_t)(sub_145001f10(v1, 0, 1)));
    if (v3 == 0) {
        return 0;
    }
    rdi = 0;
L_b7:
    if ((uint8_t)(*(uint8_t *)(v3 + 250) - 9) >= 3) {
        return 0;
    }
    if ((v2->f0xb79_8 & 8) != 0) {
        v4 = ((uint64_t)(sub_1450021b0(v2->f0x688_64)));
        if (v4 != 0) {
            if (v4 != v3) {
                return 0;
            }
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (((uint64_t)(sub_145001f10(v2, 0, 1))) != v3) {
        return 0;
    }
    rdi = 0;
    return (rdi & 0xffffffffffffff00) | 1;
}
