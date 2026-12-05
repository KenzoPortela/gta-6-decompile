#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fce950.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140057650.h"
#include "unsorted/14012d480.h"
#include "unsorted/1404ddc90.h"
#include "unsorted/14107c180.h"
#include "unsorted/14107c230.h"
#include "unsorted/1419f85e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145965f40.h"
#include "unsorted/145966760.h"

int32_t class_1463b45c0::vf9(uint8_t a2, uint8_t a3)
{
    struct s_142fce950_32 *v1;
    uint32_t v2;

    if ((uint8_t)((struct class_1463b4560 *)((struct class_1463b4560 *)this))->vf9(0, a3) == 0) {
        return 0;
    }
    v1 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(a2 ^ 1) << 3) + 752)));
    if (v1 == NULL || (v1->f0x50_8 & 0x10) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_1463b4560::vf9(uint64_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = this->f0x148_32;
    return (((v1 & 4) == 0) | (a3 ^ 1)) & ((v1 & 2) == 0);
}

void sub_142fce9c0(struct s_142fce9c0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x40_64;
    if (v3 == 0) {
        return;
    }
    sub_144d9c130(v3); return;
}

struct class_14659e650 *class_1463b4560__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a86f80));
}

int8_t class_1463b4560__vf2(uint64_t a1, uint32_t a2)
{
    return a2 == 0x8331df88;
}

void *sub_142fcea30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8331df88;
    return a2;
}

struct class_1463b45c0 *class_1463b45c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1463b45c0__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8331df88) | (a2 == 0xaf3f3689);
}

struct s_142fcea90_0 *sub_142fcea90(struct s_142fcea90_0 *a1)
{
    a1->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

void sub_142fceac0(uint64_t a1, struct class_1463b4660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b4660 *)(a2))->ctor(); return;
}

void sub_142fcead0(struct s_142fcead0_0 *a1)
{
    struct s_142fcead0_32 *v1;
    struct s_142fcead0_33 *v2;

    v1 = (struct s_142fcead0_32 *)a1->f0x2f0_64;
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
    }
    v2 = (struct s_142fcead0_33 *)a1->f0x2f8_64;
    if (v2 != NULL) {
        v2->f0x8_8 = 0;
    }
    return;
}

struct class_1463b4660 *class_1463b4660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1465a1960 *class_1463b4660__vf1(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_146a87bd0));
}

int8_t class_1463b4660__vf2(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8331df88) | (a2 == 0x8d53bd42);
}

void *class_1463b4660__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8d53bd42;
    return a2;
}

void class_1463b4660::vf6()
{
    void *v1, *v2;

    v1 = (void *)this->f0x2f0_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    v2 = (void *)this->f0x2f8_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 11)(v2); return;
}

int8_t class_1463b4660::vf7()
{
    return this->f0x2f0_64 != 0;
}

int32_t class_1463b4660::vf9(uint8_t a2, uint8_t a3)
{
    void *v1;

    if ((uint8_t)((struct class_1463b4560 *)((struct class_1463b4560 *)this))->vf9(0, a3) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(a2 ^ 1) << 3) + 752);
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 5)(v1, 0)   == 0) {
            return 0;
        }
    }
    return 1;
}

void class_1463b4660::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1463b4660_vtbl *)((void *)&g_1463b4660));
    v1 = (void *)this->f0x2f0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x2f8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_1463b4560 *)((struct class_1463b4560 *)this))->dtor(); return;
}
