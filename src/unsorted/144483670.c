#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144483670.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14127ae20.h"

uint128_t sub_144483670(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4;
    struct s_144483670_32 *v2;
    uint16_t v3;
    bool v5;
    uint128_t v6;
    void *v7;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0xbf800000;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0xbf800000;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0xbf800000;
    }
    if (((v3 != 0) | v5) == 0) {
        v6 = 0xbf800000;
    } else {
        v7 = (void *)v2->f0x0_64;
        if (v7 == NULL) {
            v6 = 0xbf800000;
        } else {
            __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v7 + (uint64_t)v4 * 52 + 36),   &v6);
            if (a2 != 0) {
                return sub_14127b340(v6);
            }
        }
    }
    return v6;
}
