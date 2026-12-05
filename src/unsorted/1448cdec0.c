#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448cdec0.h"
#include "unsorted/140057650.h"
#include "unsorted/14168dba0.h"
#include "unsorted/141acadc0.h"
#include "unsorted/143134c90.h"

uint64_t class_14668ed20__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9da0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd6c70 + 104));
        *(uint64_u *)&g_149fe9da0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14668ed20__vf2(void)
{
    return *(ptr_u *)&g_146dd6c70;
}

uint64_t class_14668ed20__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe9db0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd6c70 + 104));
        *(uint64_u *)&g_149fe9db0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
