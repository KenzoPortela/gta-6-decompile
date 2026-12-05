#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142080740.h"
#include "unsorted/140067a10.h"
#include "unsorted/140084d70.h"
#include "unsorted/1412aafa0.h"

int32_t sub_142080740(uint32_t a1, void *a2)
{
    struct s_140067a10_0 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_142080740_33 *v5;
    struct s_142080740_34 *v6;
    int32_t v7;

    if (a1 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_149975a58 + 8);
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a2 + v2;
            if (*(uint32_u *)(v4 + 12) == 1) goto continue_b6;
            v5 = (struct s_142080740_33 *)sub_140067a10(v1, *(uint32_u *)v4);
            if (v5 == NULL) goto continue_b6;
            v6 = (struct s_142080740_34 *)v5->f0x6d0_64;
            if (v6 != NULL) {
                v7 = v6->f0xb0_16;
                v3 = (int32_t)v3 <= v7 ? (uint32_t)v7 : v3;
            }
        continue_b6:
            v2 = v2 + 16;
            if ((uint64_t)a1 << 4 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
