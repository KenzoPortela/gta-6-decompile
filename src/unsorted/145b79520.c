#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b79520.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14059d960.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1419c2430.h"
#include "unsorted/141bc8c60.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145540ef0.h"

void sub_145b79520(void)
{
    sub_145b79540();
    sub_1419c2430(&g_14ab42f70); return;
}

void sub_145b79540(void)
{
    uint64_t v1, v4, v5;
    struct s_145b79540_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14ab43018 == 0) {
        v1 = *(uint64_u *)&g_14ab42f88;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_14ab42f80;
        v4 = sub_144fc21d0(*(int8_t *)&g_14ab42f97 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14ab42f88, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_14ab42fa8, (uint32_t)v5, 288);
        sub_141bc8c60(&g_14ab42ff0, (uint32_t)v5);
        *(uint32_u *)&g_14ab42f80 = v5;
        *(uint8_t *)&g_14ab43018 = 1;
    }
    return;
}
