#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e1810.h"
#include "unsorted/140087e80.h"
#include "unsorted/1400fa100.h"
#include "unsorted/1424709c0.h"
#include "unsorted/142471420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456e18f0.h"

__regs_t sub_1456e1810(uint64_t a1, void *a2)
{
    uint128_t xmm0;
    void *v1, *v2, *v6, *v7, *v8;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)&g_148d479d0;
    v2 = *(ptr_u *)&g_148d479c8;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if ((uint64_t)((int64_t)v3 >> 3) >= a1) {
        while (v2 != v1) {
            *(ptr_u *)v2 = a2;
            v2 = v2 + 8;
        }
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v4 = a1 << 3;
    if (a1 < 512) {
        v5 = sub_144f97130(v4);
    } else {
        v5 = sub_1456e18f0(v4);
    }
    if (v1 != v2) {
        v6 = *(ptr_u *)&g_148d479c8;
        if (v3 > 4095) {
            v7 = v6 - 8;
            v6 = *(ptr_u *)v7;
            if ((uint64_t)v7 - (uint64_t)v6 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v6);
    }
    v8 = (void *)(v5 + v4);
    *(uint64_u *)&g_148d479c8 = v5;
    *(ptr_u *)&g_148d479d0 = v8;
    *(ptr_u *)&g_148d479d8 = v8;
    return __tailcall(sub_140087e80(v5, v8, a2));
}
