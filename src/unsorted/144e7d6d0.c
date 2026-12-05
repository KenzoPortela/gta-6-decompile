#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e7d6d0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140055420.h"
#include "unsorted/140055460.h"
#include "unsorted/1400555e0.h"
#include "unsorted/140055660.h"
#include "unsorted/140055b30.h"

uint64_t sub_144e7d6d0(struct class_1461d96f0 *a1, struct s_1400552e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x38c_32;
    if (v1 == 2) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1400552e0)(a1, a2);
    }
    if (v1 > 5) {
        return v1;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_140055420)(a1);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_140055460)(a1, a2);
    case 2:
        v2 = *(int32_u *)(g_14674dee8 + ((uint64_t)v1 << 2)) + (uint64_t)g_14674dee8;
        break;
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_140055a10)(a1, a2);
    case 4:
        return ((uint64_t (*)(FD_ANYARGS))sub_1400555e0)(a1, a2);
    case 5:
        return ((uint64_t (*)(FD_ANYARGS))sub_140055b30)(a1);
    default:
        __unreachable();
    }
    return v2;
}
