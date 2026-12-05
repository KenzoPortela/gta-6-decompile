#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449084c0.h"
#include "unsorted/144908450.h"

void sub_1449084c0(void *a1, struct s_1449084c0_1 *a2)
{
    struct s_1449084c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449084c0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v1->f0xb0_32 = v2;
    if (v2 > 3) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1->f0xb4_8 = v1->f0xb4_8 | 2;
        return;
    case 1:
        v1->f0x61_8 = 1;
        break;
    case 2:
        v1->f0x61_8 = 2;
        break;
    case 3:
        v1->f0x61_8 = 0;
        break;
    default:
        __unreachable();
    }
    v1->f0x62_8 = v1->f0x62_8 & 0xfd;
    v1->f0xb4_8 = v1->f0xb4_8 & 0xfd;
    return;
}
