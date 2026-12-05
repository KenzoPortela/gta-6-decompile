#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffa540.h"
#include "unsorted/14001a900.h"
#include "unsorted/141ffa450.h"
#include "unsorted/144f1f5f0.h"

uint64_t sub_141ffa540(struct s_141ffa540_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141ffa540_33 *v2;
    uint128_t v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x0_32;
    if (v1 <= 4) {
        v2 = (void *)g_14675536c + *(int32_u *)(g_14675536c + ((uint64_t)v1 << 2));
        switch ((uint64_t)v1) {
        case 0:
            v3 = 0;
            *(uint128_t *)a2 = v3;
            return (uint64_t)v2;
        case 1:
            v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)((void *)a1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)a2 = v3;
            return (uint64_t)v2;
        case 2:
            *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
            return (uint64_t)v2;
        case 3:
            v2 = (struct s_141ffa540_33 *)sub_144f1f810(a1->f0x58_32);
            if (v2 == NULL) {
                *(uint128_t *)a2 = 0;
                return (uint64_t)v2;
            }
            v4 = (void *)v2->f0x18_64;
            if (v4 == NULL) {
                v3 = 0;
                *(uint128_t *)a2 = v3;
                return (uint64_t)v2;
            }
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 32);
            break;
        case 4:
            v4 = (void *)a1->f0x10_64;
            if (v4 == NULL) {
                v3 = 0;
                *(uint128_t *)a2 = v3;
                return (uint64_t)v2;
            }
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 120);
            break;
        default:
            __unreachable();
        }
        return ((fn_t)v5)(v4, a2);
    }
    v2 = (struct s_141ffa540_33 *)(uint64_t)v1;
    v3 = 0;
    *(uint128_t *)a2 = v3;
    return (uint64_t)v2;
}
