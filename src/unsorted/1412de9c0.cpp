#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412de9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038160.h"
#include "unsorted/1412deb40.h"
#include "unsorted/144da62d0.h"
#include "unsorted/144db8d90.h"
#include "unsorted/1455db8cc.h"

void sub_1412de9c0(void *a1)
{
    uint64_t v1, v4, v5, v7, v8;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1412de9c0_37 *v6;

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
    v6 = (struct s_1412de9c0_37 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_140038110_0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    sub_140038160(((void *)(*(uint64_u *)*(uint64_u *)v1)), v6);
    if (v6->f0x8_16 == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        sub_1412deb30(((struct class_146209118 *)(v6->f0x0_64 + v7)));
        v8 = v8 + 1;
        v7 = v7 + 24;
    } while (v8 < v6->f0x8_16);
    return;
}

void sub_1412deb30(struct class_146209118 *a1)
{
    if (a1 != NULL) {
        ((struct class_146209118 *)(a1))->ctor_10(); return;
    }
    return;
}
