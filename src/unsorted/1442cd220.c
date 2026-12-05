#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442cd220.h"
#include "unsorted/140001000.h"
#include "unsorted/1454198e0.h"
#include "unsorted/145908ca0.h"

int32_t sub_1442cd220(struct s_1442cd220_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;
    uint8_t local_28[16];

    sub_14590e080(local_28, a1->f0x9c_32);
    v1 = sub_1454198e0(local_28, a1);
    if ((uint32_t)v1 == 0) {
        v2 = 1;
    } else if ((uint32_t)v1 < 3) {
        v2 = 2;
    } else {
        v3 = (uint32_t)v1 != 3;
        v2 = (uint32_t)v3 + 3;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v3;
    }
    *(uint32_u *)a2 = v2;
    return v1;
}
