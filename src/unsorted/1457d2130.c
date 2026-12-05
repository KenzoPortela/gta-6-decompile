#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d2130.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1406d2d80.h"
#include "unsorted/1418f6090.h"
#include "unsorted/143789ca0.h"

int32_t sub_1457d2130(struct s_1457d2130_0 *a1, struct s_1457d2130_1 *a2, struct s_1457d2130_2 *a3, struct s_1457d2130_3 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = a4 == NULL;
    if (((a3 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x108_64;
    if ((a3->f0x30_8 & 1) == 0 && (a1->f0x180_8 & 2) == 0) {
        sub_14378aff0(a1, v2, a3);
    }
    a2->f0x80_64 = v2;
    v3 = a4->f0xa8_32;
    if (v3 == 0x1ffff || (a3->f0x30_8 & 4) != 0) {
        v4 = v3;
    } else {
        a2->f0x68_32 = v3;
        v4 = v3;
    }
    return v4;
}
