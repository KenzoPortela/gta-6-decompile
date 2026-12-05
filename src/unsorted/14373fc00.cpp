#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373fc00.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140077680.h"
#include "unsorted/140090e10.h"
#include "unsorted/1404b6af0.h"
#include "unsorted/1405e0540.h"
#include "unsorted/140759c40.h"
#include "unsorted/14442e190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14513c8c0.h"
#include "unsorted/14513c970.h"
#include "unsorted/14519f120.h"

struct class_1464ed1c0 *class_1464ed1c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1464ed1c0_vtbl *)((void *)&g_1464ed1c0));
    this->f0x18_64 = 0;
    return this;
}

struct class_1464ed1c0 *class_1464ed1c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1464ed1c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x711b1e22);
}

void *class_1464ed1c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x711b1e22;
    return a2;
}

int32_t class_1464ed1c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373fc90_32 *v1;
    struct s_14373fc90_33 *v2;
    uint64_t v3, v8;
    struct s_14373fc90_34 *v4;
    struct s_14373fc90_35 *v5;
    uint32_t v6;
    void *v7;
    struct s_14373fc90_36 *v9;
    uint8_t v10, v12;
    struct s_14373fc90_37 *v11;
    uint8_t local_148[258];

    v1 = (struct s_14373fc90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x18_64 == 0) {
        return 0;
    }
    v2 = (struct s_14373fc90_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1d0_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    v5 = (struct s_14373fc90_35 *)sub_14513c970(v4->f0x0_32, ((void *)(v4->f0x8_64)), v3);
    if (v5 == NULL) {
        return 0;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, v1);
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = 0;
    v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v10 = 0;
    for (;;) {
        v11 = (struct s_14373fc90_37 *)sub_14513c8c0(v9->f0x0_32, ((void *)(v9->f0x8_64)), *(uint64_u *)(((char *)(v7)) + v8));
        if (v11 == NULL) goto continue_b13;
        v11 = (struct s_14373fc90_37 *)sub_14075a460(((struct s_1400b0140_32 *)(v11)));
        if (v11 == NULL || (void *)v11 == v1 || v11->f0x30_8 != 3) goto continue_b13;
        sub_144ed0120(local_148, 1, v11);
        v11 = (struct s_14373fc90_37 *)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
        if ((uint8_t)(uint64_t)v11 == 0) {
            v12 = 0;
            break;
        }
        v9 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v10 = v10 + 1;
    continue_b13:
        v8 = v8 + 8;
        if ((uint64_t)v6 << 3 == v8) {
            v12 = 1;
            break;
        }
    }
    return ((uint64_t)local_148 & 0xffffffffffffff00) | ((v10 != 0) & v12);
}

void class_1464ed1c0::vf7(struct s_1405e0540_0 *a2)
{
    this->sub_14442e190(a2, ((struct s_1400535c0_34 *)(this->f0x18_64))); return;
}

struct class_14659e650 *class_1464ed1c0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce59c0));
}

void class_1464ed1c0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ed1c0_vtbl *)((void *)&g_1464ed1c0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    return;
}
