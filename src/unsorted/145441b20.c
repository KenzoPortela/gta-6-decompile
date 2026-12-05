#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145441b20.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1409d9030.h"

void sub_145441b20(struct s_145441b20_0 *a1)
{
    struct s_145441b20_32 *v1, *v2;
    void *v3, *v6;
    uint64_t v4, v7, v8;
    uint32_t v5;

    v1 = (struct s_145441b20_32 *)a1->f0x167a8_64;
    a1->f0x167a8_64 = 0;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_145441b20_32 *)v1->f0x80_64;
        v1->f0x80_64 = 0;
        v3 = *(ptr_u *)&g_147bc5d90;
        if (v3 == NULL) break;
        v4 = v1->f0x89_8 == 0 ? (uint64_t)v3 + 24 : (uint64_t)v3 + 176;
        v5 = ((uint64_t)v1 - *(uint64_u *)v4) / *(uint32_u *)(v4 + 8);
        v6 = (void *)(v4 + 144);
        v7 = *(uint64_u *)v6;
        *(uint64_u *)v6 = v7 + 1;
        v1->f0x98_64 = v7;
        v8 = *(uint64_u *)(v4 + 56) + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
        if (v2 == NULL) {
            return;
        }
        v1 = v2;
    }
    __trap("bp");
}
