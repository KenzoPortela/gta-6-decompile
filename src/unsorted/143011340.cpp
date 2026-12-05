#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143011340.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_143011340(void)
{
    struct class_1463b70f0 *v1;

    v1 = (struct class_1463b70f0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463b70f0_vtbl *)((void *)&g_1463b70f0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return;
}

void sub_143011370(uint64_t a1, struct class_1463b70f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463b70f0_vtbl *)((void *)&g_1463b70f0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1463b70f0 *class_1463b70f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463b70f0::vf1()
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = this->f0xc_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 == NULL) goto continue_b4;
        if ((uint8_t)VCALL(v5, 1)(v5)   == 0) {
            return 0;
        }
    continue_b4:
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    return v2;
}

struct class_14659e650 *class_1463b70f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a93570));
}

void class_1463b70f0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1463b70f0_vtbl *)((void *)&g_1463b70f0));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xc_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0xc_32 = 0;
    v5 = this->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
