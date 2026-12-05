#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d3d70.h"
#include "unsorted/140057650.h"
#include "unsorted/142128890.h"
#include "unsorted/143134c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b02500.h"

uint64_t class_14668cbd0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a88;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd95c0 + 104));
        *(uint64_u *)&g_149fe9a88 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668cbd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd95c0));
}

void sub_1448d3dd0(void)
{
    struct class_14668cba0 *v1;

    v1 = (struct class_14668cba0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_14668cba0 *)(v1))->ctor();
    }
    return;
}

uint64_t class_14668cba0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9a70;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd9550 + 104));
        *(uint64_u *)&g_149fe9a70 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
