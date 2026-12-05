#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428f9d80.h"
#include "unsorted/14011f640.h"
#include "unsorted/1405eabd0.h"
#include "unsorted/140808870.h"
#include "unsorted/140808b80.h"
#include "unsorted/1410d46a0.h"
#include "unsorted/1428df390.h"
#include "unsorted/14529c130.h"
#include "unsorted/145765f20.h"
#include "unsorted/145a587f0.h"

void sub_1428f9d80(void)
{
    *(uint64_u *)&g_147b95868 = 0;
    sub_145765f20(&g_147b95878); return;
}

void sub_1428f9da0(void)
{
    sub_1428e26b0();
    sub_1428f9dc0();
    *(uint16_u *)&g_147b95860 = 0;
    return;
}

void sub_1428f9dc0(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;

    v1 = *(ptr_u *)&g_147b95850;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_147b95850 = 0;
    }
    v2 = *(ptr_u *)&g_147b95858;
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_147b95858 = 0;
    }
    return;
}

uint64_t sub_1428f9e10(uint32_t a1, uint64_t a2)
{
    sub_1428e26f0(a1, a2);
    sub_1428f9dc0();
    return sub_145a58b90(a1, (uint32_t)a2);
}

void sub_1428f9e40(void)
{
    if ((uint32_t)sub_140808b80() == 0) {
        sub_1428f9da0();
        sub_1428f9d80();
    }
    *(uint8_t *)&g_147659980 = 0;
    return;
}

uint64_t sub_1428f9e70(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140808b80();
    if ((uint32_t)v1 == 0) {
        return sub_1428f9e10(a1, a2);
    }
    return v1;
}
