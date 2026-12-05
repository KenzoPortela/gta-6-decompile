#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383e420.h"
#include "unsorted/140ea5850.h"
#include "unsorted/142c8da60.h"

int32_t sub_14383e420(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4;
    float v2, v5, v6;
    bool v3;

    v1 = sub_140ea5850(a1, a2);
    if ((uint32_t)(v1 - 1) > 1) {
        return v1;
    }
    v2 = *(float_u *)a3;
    v3 = (uint32_t)v1 == 2;
    v4 = (uint32_t)v3 << 2;
    v5 = *(float_u *)(g_1461740e0 + v4);
    v6 = *(float_u *)(g_1461672e8 + v4);
    if (!(v2 > v5) || !(v6 > v2)) {
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v3;
        if (!(v2 > v6)) {
            return v1;
        }
        v5 = *(float_u *)(g_1461740e8 + ((uint64_t)v3 << 2));
        if (!(v5 > v2)) {
            return v1;
        }
    }
    *(float_u *)a3 = v5;
    return v1;
}
