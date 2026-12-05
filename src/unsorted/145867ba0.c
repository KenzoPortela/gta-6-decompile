#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145867ba0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/140471680.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b44d50.h"
#include "unsorted/141b60480.h"
#include "unsorted/141b604c0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144fa9440.h"

int32_t sub_145867ba0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_145867ba0_32 *v3;
    uint16_t v4;
    uint32_t local_8c;
    uint8_t local_88[96];

    v1 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, a3);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (struct s_145867ba0_32 *)sub_141b604c0(a1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x10_16;
    if (v4 != 0) {
        if (a2 == 0) {
            return 0;
        }
        if (sub_142ec3f40(v3->f0x8_64, v4, a2) == 0) {
            return 0;
        }
    }
    if (v3->f0x38_32 != 0) {
        local_8c = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(local_88, v1, &local_8c, 0);
        v5 = sub_141b60480(local_88, v3->f0x38_32);
        sub_144fa9760(local_88);
        if ((uint8_t)v5 == 0) {
            v2 = 0;
        }
    }
    return v2;
}
