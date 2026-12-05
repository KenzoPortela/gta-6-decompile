#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c08e80.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140126f60.h"
#include "unsorted/1409c9040.h"
#include "unsorted/145103000.h"
#include "unsorted/145103080.h"
#include "unsorted/1451d3b90.h"

float sub_144c08e80(uint32_t a1)
{
    struct s_145103080_0 *v1;
    uint32_t v2;
    struct class_1461da120 *v3;
    uint128_t v4;

    v1 = (struct s_145103080_0 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct class_1461da120 *)sub_145103000(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = ((struct class_1461da120 *)(v3))->vf17();
            v2 = as_u32((float)as_f64((uint64_t)v4));
        }
    }
    return as_f32(v2);
}
