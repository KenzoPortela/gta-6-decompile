#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d72320.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140e0cb20.h"
#include "unsorted/14576a7c0.h"
#include "unsorted/145cb00e0.h"
#include "unsorted/145eb4ef0.h"

void sub_141d72320(void)
{
    struct s_141d72320_32 *v1;
    uint32_t v2, v5, v8;
    void *v3, *v10;
    uint64_t v4, v6, v7, v9;

    v1 = (struct s_141d72320_32 *)sub_145eb4ef0();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4);
        v6 = v5 == 0 ? (uint64_t)v5 : *(uint64_u *)&g_14ab83ec0 + v5;
        if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v6 + 40) + 16) + 849) > -1) goto continue_b6;
        v7 = sub_140e0cb20(*(uint32_u *)(v6 + 32), 0, 0, 0, 0, 0xffffffff);
        if (v7 == 0) goto continue_b6;
        sub_14576a7c0(v7 + 848);
        v8 = *(uint32_u *)&g_1476472bc;
        if (v8 == *(uint32_u *)&g_1476472b8) {
            sub_145cb00e0(v8 + 1);
            v9 = *(uint32_u *)&g_1476472bc;
        } else {
            v9 = v8;
        }
        v10 = *(ptr_u *)&g_1476472c0;
        *(uint32_u *)&g_1476472bc = v9 + 1;
        *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    continue_b6:
        v4 = v4 + 4;
    } while ((uint64_t)v2 << 2 != v4);
    return;
}
