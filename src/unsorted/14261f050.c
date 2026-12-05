#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14261f050.h"
#include "unsorted/140095a70.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140d895f0.h"
#include "unsorted/145247960.h"

void sub_14261f050(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4, v6;
    struct s_14261f050_32 *v5;
    uint32_t local_34;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1476765e8;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1 + v2);
        local_34 = 0x3fffff;
        sub_1400bf810(v3, &local_34, 0);
        v4 = local_34;
        if ((~v4 & 0x3fffff) == 0) goto continue_b6;
        v5 = (struct s_14261f050_32 *)sub_145248630(v4);
        if (v5 == NULL) goto continue_b6;
        v5->f0xc8_32 = v5->f0xc8_32 + 1;
        v6 = v5->f0x8c_32;
        if (v6 != -1) {
            sub_140095b00(v1 + (uint64_t)v6 * 56);
        }
    continue_b6:
        v2 = v2 + 8;
    } while ((uint64_t)a2 << 3 != v2);
    return;
}
