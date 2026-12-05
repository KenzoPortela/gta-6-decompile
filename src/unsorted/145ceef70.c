#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceef70.h"
#include "unsorted/140001000.h"
#include "unsorted/14088add0.h"
#include "unsorted/14280ecf0.h"
#include "unsorted/144db7b80.h"

int8_t sub_145ceef70(struct s_145ceef70_0 *a1)
{
    struct s_145ceef70_32 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_145ceef70_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4c8_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(a1,   &v4);
        v2 = v3 >= as_f32((uint32_t)v4) * 0.5f;
    }
    return v2;
}
