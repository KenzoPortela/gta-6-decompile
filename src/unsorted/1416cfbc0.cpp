#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416cfbc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140675a60.h"
#include "unsorted/1415aa770.h"
#include "unsorted/1416cff10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f21090.h"

void sub_1416cfbc0(struct s_1416cfbc0_0 *a1, uint32_t a2, struct s_1416cfdb0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_1416cfbc0_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 20) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 196);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_1416cfdb0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aada0));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_1416cfd20(struct s_1416cfd20_0 *a1, struct s_1416cfd20_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    ((struct class_146544790 *)((struct class_146544790 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146544790::vf2()
{
    struct s_1416cff10_0 *v1;

    v1 = (struct s_1416cff10_0 *)this->f0x310_64;
    if (v1 != NULL) {
        sub_1416cff10(v1);
        sub_144d9c130(((uint64_t)(v1)));
        this->f0x310_64 = 0;
    }
    return;
}

void sub_1416cfdb0(struct s_1416cfdb0_0 *a1)
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    a1->f0x34c_32 = 0;
    v1 = a1->f0x350_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x348_32 = 0;
    a1->f0x350_64 = 0;
    sub_1416cff10(((struct s_1403b7d80_0 *)(((char *)((void *)a1)) + 32)));
    v2 = (struct s_144e510e0_0 *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
