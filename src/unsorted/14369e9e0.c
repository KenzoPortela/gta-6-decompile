#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14369e9e0.h"
#include "unsorted/140281010.h"
#include "unsorted/144f68b50.h"
#include "unsorted/144f9fd70.h"

int32_t class_1464e8930__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_14369e9e0_33 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_14369e9e0_33 *)sub_144fa1860(v1);
    if (v2 == NULL || (v2->f0xe48_8 & 1) == 0) {
        v3 = 58;
    } else {
        v3 = 64 - (uint32_t)(uint8_t)sub_144f68b50(v1);
    }
    return v3;
}
