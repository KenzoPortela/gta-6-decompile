#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d274c0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1402a5270.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_141d274c0(void)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    void *v4;

    v1 = *(uint16_u *)&g_149eddc92;
    v2 = *(ptr_u *)&g_149eddc88;
    if (v1 != 0) {
        v3 = v2;
        do {
            sub_1403c9020(v3);
            v4 = (void *)v3 + 16;
            sub_1403c9020(v4);
            sub_1403c9020((void *)v3 + 80);
            sub_1403c9020((void *)v3 + 64);
            sub_1403c9020((void *)v3 + 48);
            sub_1403c9020((void *)v3 + 32);
            sub_1403c9020(v4);
            sub_1403c9020(v3);
            v3 = (void *)v3 + 192;
        } while ((uint64_t)v3 != ((uint32_t)((uint64_t)v1 * 3) << 6) + (uint64_t)v2);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149eddc88 = 0;
    *(uint32_u *)&g_149eddc90 = 0;
    return;
}
