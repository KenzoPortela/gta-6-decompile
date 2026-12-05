#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c63e80.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1404a2380.h"
#include "unsorted/141a14e00.h"
#include "unsorted/143c63850.h"
#include "unsorted/1452af620.h"

int32_t sub_143c63e80(struct s_143c63e80_0 *a1, struct s_143c63e80_1 *a2)
{
    struct s_143c63e80_32 *v1;
    uint16_t v2, v5;
    struct s_143c63e80_33 *v3;
    uint64_t v4;
    struct s_143c63e80_34 *v6;
    int32_t v7;
    struct s_1404a2380_0 *v8;

    if (a2 == NULL) {
        return 3;
    }
    v1 = (struct s_143c63e80_32 *)sub_143c63850(*(uint64_u *)*(uint64_u *)&g_14a02df78, a2->f0x274_32);
    if (v1 == NULL) {
        return 3;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 3;
    }
    v3 = *(ptr_u *)&g_14a9ec8e0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(v1->f0x8_64 + (v4 << 3));
        v7 = (uint32_t)sub_1452afef0(v3, 0, v6->f0x0_32);
        if (v7 < 1) goto continue_b8;
        v8 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(uint32_t)v7 << 3));
        if (v8 == NULL) goto continue_b8;
        if ((uint8_t)sub_1404a2380(v8, *(uint64_u *)(a1->f0x20_64 + 96), 0) != 0) {
            return v6->f0x8_32;
        }
        v5 = v1->f0x10_16;
        v3 = *(ptr_u *)&g_14a9ec8e0;
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    return 3;
}
