#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432425c0.h"
#include "unsorted/141d1f530.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145aacf10.h"

struct class_1463dc730 *class_1463dc730::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1463dc730_vtbl *)((void *)&g_1463dc730));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 64;
        v3 = (uint64_t)v1 * 208;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 208;
            v3 = v3 - 208;
        } while (v3 != 0);
    }
    this->f0x30_64 = 5;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463dc730::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    struct class_1463dc728 *v6;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 * 208;
            v3 = ((char *)((void *)this)) + v2 + 64;
            v4 = (uint64_t)v1 * 208 - v2;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 208;
                v4 = v4 - 208;
            } while (v4 != 0);
        }
    } else {
        v5 = (uint64_t)v1 * 208;
        v6 = ((struct class_1463dc728 *)(((char *)((void *)this)) + v5 + 64));
        v7 = (uint64_t)a2 * 208 - v5;
        do {
            v6->f0x28_32 = 0;
            *(v256_u *)(((char *)((void *)v6)) + 8) = v256(0, 0, 0, 0);
            v6->vt = ((struct class_1463dc728_vtbl *)((void *)&g_1463dc728));
            *(uint128_t *)(((char *)((void *)v6)) + 176) = 0;
            *(v256_u *)(((char *)((void *)v6)) + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v6)) + 77) = v256(0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)v6)) + 112) = 0;
            *(uint128_u *)(((char *)((void *)v6)) + 125) = 0;
            *(uint128_t *)(((char *)((void *)v6)) + 144) = 0;
            v6->f0xa0_8 = 0;
            sub_145aad0b0(((struct s_145aad0b0_0 *)(v6)));
            v6 = ((struct class_1463dc728 *)(((char *)((void *)v6)) + 208));
            v7 = v7 - 208;
        } while (v7 != 0);
    }
    this->f0x34_32 = a2;
    return;
}

struct class_1463dbfb8 *class_1463dbfb8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463dbfb8::dtor()
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1463dbfb8_vtbl *)((void *)&g_1463dbfb8));
    *(v256_u *)(((char *)((void *)this)) + 1440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1504) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1568) = v256(0, 0, 0, 0);
    this->f0x30_64 = (uint64_t)&g_1463dc730;
    v1 = this->f0x64_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 112;
        v3 = (uint64_t)v1 * 208;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 208;
            v3 = v3 - 208;
        } while (v3 != 0);
    }
    this->f0x60_64 = 5;
    return;
}
