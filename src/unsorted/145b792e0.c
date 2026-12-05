#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b792e0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1404b80a0.h"
#include "unsorted/1406d7340.h"
#include "unsorted/1419c2430.h"
#include "unsorted/141bc8c60.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145540ef0.h"
#include "unsorted/145b54d00.h"

void sub_145b792e0(void)
{
    sub_145b79300();
    sub_1419c2430(&g_14a955178); return;
}

void sub_145b79300(void)
{
    uint64_t v1, v4, v5;
    struct s_145b79300_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_14a955220 == 0) {
        v1 = *(uint64_u *)&g_14a955190;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_14a955188;
        v4 = sub_144fc21d0(*(int8_t *)&g_14a95519f > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14a955190, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_14a9551b0, (uint32_t)v5, 16);
        sub_141bc8c60(&g_14a9551f8, (uint32_t)v5);
        *(uint32_u *)&g_14a955188 = v5;
        *(uint8_t *)&g_14a955220 = 1;
    }
    return;
}
