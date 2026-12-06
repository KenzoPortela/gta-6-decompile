#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455617e0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140668840.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/144e701f0.h"
#include "unsorted/144fd5fd0.h"

struct s_1455617e0_0 *sub_1455617e0(struct s_1455617e0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1455617e0_32 *v3;

    v1 = *(uint32_u *)a2;
    a1->f0x0_32 = v1;
    sub_144e701f0((void *)a1 + 4, v1);
    a1->f0x8_8 = a1->f0x8_8 & 0xe0;
    v2 = sub_144fd5fd0(*(uint32_u *)a2);
    a1->f0x8_32 = (a1->f0x8_32 & 0x8000001f) | ((uint32_t)(uint8_t)v2 << 5) | 0xff800;
    a1->f0xc_32 = 0x8000800;
    v3 = *(ptr_u *)&g_147bc5d90;
    if (v3 == NULL) {
        __trap("bp");
    }
    v4 = ((uint64_t)a2 - v3->f0x18_64) / v3->f0x20_32;
    a1->f0xc_16 = (uint16_t)sub_144db6ef0(v4, __noarg);
    return a1;
}
