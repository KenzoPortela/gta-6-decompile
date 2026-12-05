#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ada70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1414fb130.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145226dc0.h"

int32_t sub_1420ada70(struct s_1420ada70_0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_1420ada70_32 *v2;
    uint64_t v3;
    struct s_1420ada70_33 *v4;
    struct s_1420ada70_34 *v5;
    struct s_1420ada70_35 *v7;
    struct s_1420ada70_36 *v9;
    struct s_1420ada70_37 *v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72540(v1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 111) & 0x40) != 0 || (*(uint8_t *)(v3 + 251) & 0x40) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1420ada70_33 *)sub_1414fc240(v1, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420ada70_34 *)sub_145226dc0(v4->f0x9c_32);
    if ((void *)v2 != v4) {
        if (v5 == NULL) {
            return 0;
        }
        v6 = v5->f0x664_32;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000) || v7->f0x0_64 == 0) {
            return 0;
        }
    }
    v9 = (struct s_1420ada70_36 *)sub_144e59150(a1->f0x9c_32);
    if (v9 == NULL) {
        return 1;
    }
    v10 = (struct s_1420ada70_37 *)v9->f0x88_64;
    if (v10 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1402f4220(v10->f0x4c_32, v10->f0x50_64, 0x8eb0970a) == 0) {
        return 1;
    }
    return 0;
}
