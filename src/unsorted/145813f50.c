#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145813f50.h"
#include "unsorted/140019ba0.h"
#include "unsorted/14056e730.h"
#include "unsorted/144deb500.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/1455aa770.h"

void sub_145813f50(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478f68b0;
    *(ptr_u *)(g_1478f68b8 + ((uint64_t)v1 << 3)) = (void *)sub_1455aa770;
    *(uint32_u *)&g_1478f68b0 = v1 + 1;
    sub_140019ba0(&g_1478f6890);
    *(uint8_t *)&g_1478f68c0 = 0;
    sub_144deb500(&g_1478f6890); return;
}

void sub_145813fa0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478f68c4;
    *(ptr_u *)(g_1478f68c8 + ((uint64_t)v1 << 3)) = (void *)sub_144ebbcf0;
    *(uint32_u *)&g_1478f68c4 = v1 + 1;
    sub_140019ba0(&g_1478f6890);
    *(uint8_t *)&g_1478f68c0 = 0;
    sub_144deb500(&g_1478f6890); return;
}
