#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b23c30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405eac10.h"
#include "unsorted/1405eb640.h"
#include "unsorted/140c12e30.h"
#include "unsorted/140e8e790.h"
#include "unsorted/141549da0.h"
#include "unsorted/1415a9930.h"

void sub_141b23c30(void)
{
    uint64_t v1;

    *(v256_u *)g_14a17fae0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a17fb00 = 300;
    *(uint64_u *)&g_14a183350 = 50;
    v1 = 88;
    do {
        *(uint64_u *)(g_14a17fac8 + v1) = 0x1ffff00000000;
        *(uint64_u *)(g_14a17fac8 + v1 + 8) = 0x1ffff;
        *(uint64_u *)(g_14a17fad8 + v1) = 0x410000000000ffff;
        *(uint8_t *)(g_14a17fae0 + v1) = 0;
        v1 = v1 + 48;
    } while (v1 != 0x3898);
    *(uint32_u *)&g_14a17fb04 = 300;
    sub_141b23da0(*(uint32_u *)&g_14a183350); return;
}

void sub_141b23cb0(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_14a02e374;
    if (v1 <= 31) {
        v2 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        for (;;) {
            ((struct class_1466ccae0 *)((struct class_1466ccae0 *)(v2 + (uint64_t)&g_14a02e380)))->ctor();
            if (v2 == 9920) {
                *(uint32_u *)&g_14a02e374 = 32;
                return;
            }
            v2 = v2 + 320;
        }
    }
    if (v1 != 32) {
        v3 = (void *)&g_14a030b80;
        v4 = (uint64_t)v1 * 320 - 0x2800;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 320;
            v4 = v4 - 320;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_14a02e374 = 32;
    return;
}

struct class_1466ccae0 *class_1466ccae0::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1466ccae0_vtbl *)((void *)&g_1466ccae0));
    this->f0x20_64 = 0;
    sub_1415a9930(((struct s_1412bd5e0_0 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0xffffffffffffffff;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    return this;
}

void sub_141b23da0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a183354;
    if (v1 < a1) {
        v2 = (uint64_t)v1 << 6;
        for (;;) {
            *(uint64_u *)(g_14a183358 + v2) = 10;
            *(uint64_u *)(g_14a183388 + v2) = 0x1ffff;
            *(uint32_u *)(g_14a183390 + v2) = 0x41000000;
            *(uint8_t *)(g_14a183394 + v2) = 0;
            v2 = v2 + 64;
            if ((uint64_t)a1 << 6 == v2) {
                *(uint32_u *)&g_14a183354 = a1;
                return;
            }
        }
    }
    if (v1 > a1) {
        v3 = (uint64_t)a1 << 6;
        do {
            *(uint64_u *)(g_14a183358 + v3) = 10;
            v3 = v3 + 64;
        } while ((uint64_t)v1 << 6 != v3);
    }
    *(uint32_u *)&g_14a183354 = a1;
    return;
}
