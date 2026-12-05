#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452177f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14156e440.h"
#include "unsorted/144fca320.h"

int8_t sub_1452177f0(uint32_t a1, void *a2)
{
    uint64_t v1;
    bool v2;
    struct s_1452177f0_32 *v3;

    v1 = sub_144fca320(a1, 13);
    v2 = v1 != 0;
    if (v2) {
        v3 = *(ptr_u *)&g_1499aaa70;
        *(uint32_u *)a2 = (v1 - v3->f0x0_64) / v3->f0x8_32;
    }
    return v2;
}
