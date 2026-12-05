#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455921b0.h"
#include "unsorted/140003a10.h"
#include "unsorted/144da26b0.h"

int8_t sub_1455921b0(void *a1)
{
    struct s_1455921b0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_1455921b0_33 *v4;
    bool v5;
    uint8_t v6;
    uint64_t local_28;

    v1 = *(ptr_u *)a1;
    if (v1->f0x0_32 - 256 >= 3072) {
        return 0;
    }
    v2 = v1->f0x1e_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        sub_144da26b0(*(uint64_u *)(*(uint64_u *)a1 + 16), &local_28, (uint32_t)v3);
        v4 = (struct s_1455921b0_33 *)local_28;
        v5 = v4->f0x8_8 == 12;
        v6 = v5;
        if (v5) {
            return v6;
        }
        if ((uint32_t)v2 - 1 != (uint32_t)v3) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    return v6;
}
