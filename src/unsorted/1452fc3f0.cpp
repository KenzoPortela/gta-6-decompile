#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fc3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038160.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140225930.h"
#include "unsorted/14054bf10.h"
#include "unsorted/14054c460.h"
#include "unsorted/1425e50d0.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da62d0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144db8d90.h"
#include "unsorted/144faf690.h"
#include "unsorted/145034ac0.h"
#include "unsorted/1455db8cc.h"

struct class_1461fffd0 *class_1461fffd0::ctor(void *a2)
{
    ((struct class_1466236a0 *)((struct class_1466236a0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461fffd0_vtbl *)((void *)&g_1461fffd0));
    sub_1452fc440(((char *)((void *)this)) + 192);
    sub_145034b60(((char *)((void *)this)) + 200);
    sub_1452fc690(((char *)((void *)this)) + 208);
    sub_1452fc570(((char *)((void *)this)) + 216);
    return this;
}

void sub_1452fc440(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v6;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (void *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    sub_144da62a0(((void *)(*(uint64_u *)*(uint64_u *)v1)), v6); return;
}

void sub_1452fc570(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1425e50d0_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct s_1425e50d0_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140038110_0 *)(*(ptr_u *)a1));
    }
    sub_1425e50d0(v6, ((void *)(*(uint64_u *)*(uint64_u *)v1))); return;
}

void sub_1452fc690(void *a1)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v7;
    struct s_144db8d90_0 *v3;
    struct class_1462093e0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1462093e0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_1462093e0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v1;
    ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
    v6->vt = ((struct class_1462093e0_vtbl *)((void *)&g_1462093e0));
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 32);
    sub_140038160(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 48);
    if (v6->f0x38_16 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        sub_14054c460(((void *)(v6->f0x30_64 + v8)));
        v9 = v9 + 1;
        v8 = v8 + 8;
    } while (v9 < v6->f0x38_16);
    return;
}
