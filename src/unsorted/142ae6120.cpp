#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae6120.h"
#include "unsorted/140014650.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459a79e0.h"

void sub_142ae6120(struct s_142ae6120_0 *a1)
{
    void *v1, *v4, *v5, *v7, *v9, *v11, *v13;
    struct s_142ae6120_32 *v2;
    uint64_t v3, v8, v12;
    uint16_t v6, v10;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_142ae6120_32 *)a1->f0x70_64;
    if (v2 != NULL) {
        v2->f0x1c_32 = 0;
        v3 = v2->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    v4 = (void *)a1->f0xb0_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)a1->f0xc0_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = a1->f0x6a_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x60_64;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            VCALL(v9, 0)(v9, 0);
            v8 = v8 + 48;
        } while ((uint64_t)((uint32_t)v6 << 4) * 3 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    v10 = a1->f0x5a_16;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1->f0x50_64;
    v12 = 0;
    do {
        v13 = ((char *)(v11)) + v12;
        VCALL(v13, 0)(v13, 0);
        v12 = v12 + 48;
    } while ((uint64_t)((uint32_t)v10 << 4) * 3 != v12);
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11))); return;
    }
    return;
}

struct class_14659e650 *sub_142ae6220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146989c70));
}

void sub_142ae6230(void)
{
    struct s_142ae6280_0 *v1;

    v1 = (struct s_142ae6280_0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        sub_142ae6280(v1);
    }
    return;
}

void sub_142ae6260(uint64_t a1, struct s_142ae6280_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae6280(a2); return;
}

void sub_142ae6270(uint64_t a1, struct s_142ae6120_0 *a2)
{
    sub_142ae6120(a2); return;
}

struct s_142ae6280_0 *sub_142ae6280(struct s_142ae6280_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    ((struct class_1463231d0 *)((struct class_1463231d0 *)((uint64_t)a1 + 32)))->ctor();
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x80_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 156) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    a1->f0xd0_32 = 0;
    return a1;
}
