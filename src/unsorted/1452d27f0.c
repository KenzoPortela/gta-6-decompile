#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d27f0.h"
#include "unsorted/140057650.h"
#include "unsorted/142126f90.h"
#include "unsorted/142127170.h"
#include "unsorted/145713aa0.h"
#include "unsorted/145713ab0.h"

struct class_14659e650 *sub_1452d27f0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 16);
    if (v1 == (uint64_t)class_1466911e0__vf2) {
        return *(ptr_u *)&g_146dd7e70;
    }
    if (v1 == (uint64_t)class_1466912a0__vf2) {
        return *(ptr_u *)&g_146dd7f28;
    }
    return ((fn_t)v1)(a2, a2);
}
