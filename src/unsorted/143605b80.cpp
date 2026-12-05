#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143605b80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140164010.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140c2f410.h"
#include "unsorted/14199dfa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

struct class_146478220 *class_146478220::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *class_146478220::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605bb0_32 *v1;
    uint32_t v2, v9, v10;
    uint16_t v3;
    struct s_143605bb0_33 *v4, *v6;
    uint64_t v5, v7, v12;
    void *v8, *v11, *v13;
    struct class_146600350 *v14;
    uint32_t local_34;

    v1 = (struct s_143605bb0_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0x6f0783f5;
    } else {
        sub_140c2f410(&local_34, v1->f0x9c_32);
        v2 = local_34;
    }
    *(uint32_u *)a2 = v2;
    v3 = this->f0x20_16;
    if (v3 == 0) {
        return a2;
    }
    v4 = (struct s_143605bb0_33 *)this->f0x18_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v2 ? v7 : ~v7 + v5;
        v6 = (struct s_143605bb0_33 *)(v9 < v2 ? (uint64_t)v8 + 24 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 24 || v6->f0x0_32 != v2) {
        return a2;
    }
    v10 = v6->f0xc_32;
    if (v10 == 0) {
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v11 = (void *)v6->f0x10_64;
    v12 = 0;
    do {
        v13 = ((char *)(v11)) + v12;
        v14 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v13)) + 8)));
        if (v14 == NULL) goto continue_b13;
        if ((uint8_t)sub_14519fae0(v14, ((struct s_1400704c0_1 *)(a3))) != 0) {
            v2 = *(uint32_u *)v13;
        }
    continue_b13:
        v12 = v12 + 16;
    } while ((uint64_t)v10 << 4 != v12);
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t class_146478220__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x53fecee4) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x6e87254a) | (a2 == 0x882e14a8);
    }
    return v1;
}

void *class_146478220__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x53fecee4;
    return a2;
}

void *class_146478220__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x882e14a8;
    return a2;
}

struct class_14659e650 *class_146478220__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b5e710));
}

void class_146478220::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    struct s_143605ce0_32 *v3, *v4;
    uint32_t v6;
    uint64_t v7;

    this->vt = ((struct class_146478220_vtbl *)((void *)&g_146478220));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x22_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143605ce0_32 *)this->f0x18_64;
    v4 = v3;
    do {
        v5 = (void *)v4->f0x10_64;
        v6 = v4->f0xc_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                sub_140164010(((void *)(*(uint64_u *)(((char *)(v5)) + v7 + 8))));
                v7 = v7 + 16;
            } while ((uint64_t)v6 << 4 != v7);
            v5 = (void *)v4->f0x10_64;
        }
        v4->f0xc_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v4->f0x8_32 = 0;
        v4->f0x10_64 = 0;
        v4 = ((struct s_14000cce0_41 *)(((char *)((void *)v4)) + 24));
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 24);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    return;
}
