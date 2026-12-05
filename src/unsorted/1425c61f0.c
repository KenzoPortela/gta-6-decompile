#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c61f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140b3e560.h"
#include "unsorted/140e13160.h"

void sub_1425c61f0(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1425c61f0_32 *v4;

    v1 = *(uint32_u *)&g_14766ad04;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 + (uint64_t)g_14766ad80;
        if (*(uint32_u *)v3 != 5) goto continue_1425c6227;
        v4 = *(ptr_u *)(g_14766ad78 + v2);
        if (v4 == NULL || v4->f0x8_64 != (uint64_t)a1) goto continue_1425c6227;
        if (*(uint32_u *)v3 != 3 && *(uint32_u *)v3 != 5) break;
        *(uint32_u *)v3 = 4;
        return;
    continue_1425c6227:
        v2 = v2 + 128;
    } while ((uint64_t)v1 << 7 != v2);
    return;
}
