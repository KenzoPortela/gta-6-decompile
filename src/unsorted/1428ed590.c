#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428ed590.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144f16940.h"
#include "unsorted/1453c6320.h"

uint64_t sub_1428ed590(void *a1)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(a1 + 24, &local_c);
    v1 = local_c;
    v2 = ~v1;
    if ((v2 & 0xfffffff) == 0) {
        v3 = v2;
    } else {
        sub_1453c6320(&local_10, v1);
        v4 = local_10;
        v5 = ~v4;
        if ((v5 & 0x3fffff) != 0) {
            return sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v4);
        }
        v3 = v5;
    }
    return v3;
}
