#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cd3e0.h"

void *class_1465d7160__vf1(uint64_t a1, void *a2, uint64_t a3)
{
    sub_1442cd430(a2, a3);
    return a2;
}

int8_t class_1465d7160__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x4171d190);
}

void *class_1465d7160__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4171d190;
    return a2;
}

void sub_1442cd430(void *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149aa3a5c;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149aa3a60;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        *(uint32_u *)a1 = 0;
        if (v4 != NULL) {
            if ((uint8_t)VCALL(v4, 2)(v4, a2, a1, 0)   != 0) {
                return;
            }
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1442cd4a0(uint64_t a1, struct class_1465d7110 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d7110;
    }
    return;
}

void *class_1465d7110__vf1(uint64_t a1, void *a2, uint64_t a3)
{
    sub_1442cd500(a2, a3);
    return a2;
}

int8_t class_1465d7110__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xd5acbe58);
}

void *class_1465d7110__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd5acbe58;
    return a2;
}

void sub_1442cd500(void *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149aa3a4c;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149aa3a50;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v3);
        *(uint32_u *)a1 = 0;
        if (v4 != NULL) {
            if ((uint8_t)VCALL(v4, 2)(v4, a2, a1, 0)   != 0) {
                return;
            }
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    *(uint32_u *)a1 = 0;
    return;
}
