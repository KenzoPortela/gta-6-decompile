#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d9900.h"
#include "unsorted/140001000.h"
#include "unsorted/140057650.h"
#include "unsorted/1433d9770.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14584bf10.h"

void class_1463ff090::vf6()
{
    struct class_1463ff090 *v1;

    v1 = (struct class_1463ff090 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463ff090 *)(v1))->ctor(this);
    }
    return;
}

struct class_14659e650 *class_1463ff090__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b206a0));
}

struct class_1463ff090 *class_1463ff090::ctor(struct class_1463ff090 *a2)
{
    void *v1, *v3, *v4, *v7;
    uint32_t v2;
    uint64_t v5, v6, v8;
    v256_t v9, v10;

    this->vt = ((struct class_1463ff090_vtbl *)((void *)&g_1463ff090));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    if ((void *)a2 == this) {
        return this;
    }
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        return this;
    }
    v3 = (void *)a2->f0x10_64;
    sub_14584bf10(((struct s_141a4ef10_0 *)(v1)), v2);
    v4 = (void *)this->f0x10_64;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        if (v7 == NULL) goto continue_b10;
        v8 = (uint64_t)v3 + 88 + v6;
        v9 = *(v256_u *)(v8 - 88);
        v10 = *(v256_u *)(v8 - 56);
        *(v256_u *)(((char *)(v7)) + 47) = *(v256_u *)(v8 - 41);
        *(v256_u *)(((char *)(v7)) + 32) = v10;
        *(v256_u *)v7 = v9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint32_u *)(((char *)(v7)) + 80) = 0;
        }
        *(uint32_u *)(((char *)(v7)) + 80) = *(uint32_u *)(v8 - 8);
        *(uint128_u *)(((char *)(v7)) + 88) = *(uint128_u *)v8;
    continue_b10:
        v6 = v6 + 112;
    } while ((uint64_t)v2 * 112 != v6);
    this->f0xc_32 = v2;
    return this;
}
