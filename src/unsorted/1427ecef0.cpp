#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ecef0.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1427ece80.h"
#include "unsorted/14402c550.h"

void class_1462f3d30__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427ecf90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        local_18 = v1;
        sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return;
}

void class_1462f3d30__vf2(uint64_t a1, void *a2)
{
    sub_1427ecf90(a2);
    return;
}

uint64_t class_1462f3d30::vf8()
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (uint8_t)v1->vt->vf18(v1)   != 0 ? (uint32_t)0xff420245 : 0xebd19c80;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

void sub_1427ecf90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916e48;
    return;
}
