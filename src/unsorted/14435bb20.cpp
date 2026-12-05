#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435bb20.h"
#include "unsorted/140001000.h"
#include "unsorted/14435ba30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_1465ead20::vf3()
{
    struct class_1465ead20 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v9;
    void *v7, *v8, *v10, *v11;

    v1 = (struct class_1465ead20 *)sub_144f97130(24);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465ead20_vtbl *)((void *)&g_1465ead20));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
    v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = 0;
    do {
        v7 = (void *)(v4 + v6);
        if (v7 == NULL) goto continue_b8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v5 == 0) {
            *(uint64_u *)v7 = 0;
        }
    continue_b8:
        v6 = v6 + 24;
    } while (v3 != v6);
    v1->f0x8_64 = v4;
    v8 = (void *)this->f0x8_64;
    v9 = 0;
    do {
        v10 = ((char *)(v8)) + v9;
        v11 = (void *)(v4 + v9);
        *(uint64_u *)v11 = *(uint64_u *)v10;
        *(uint128_u *)(((char *)(v11)) + 8) = *(uint128_u *)(((char *)(v10)) + 8);
        v9 = v9 + 24;
    } while ((uint64_t)v10 + 24 != (uint64_t)v8 + (uint64_t)v2 * 24);
    return;
}
