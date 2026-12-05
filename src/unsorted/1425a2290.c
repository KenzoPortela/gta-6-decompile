#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425a2290.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140196a70.h"
#include "unsorted/140196ad0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140347ca0.h"

int32_t sub_1425a2290(struct s_1425a2290_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v7;
    uint16_t v4;
    void *v6;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_14764b500);
    v1 = *(uint32_u *)&g_149e675f4;
    if (v1 == 0) {
        v2 = 0;
        sub_1402c59f0(local_18);
        return v2;
    }
    v3 = (uint64_t)&g_149e675f8;
    do {
        if (*(uint32_u *)(v3 + 28) != a2) goto continue_1425a22fb;
        v4 = *(uint16_u *)(v3 + 16);
        if (v4 == 0) goto continue_1425a22fb;
        v5 = a1->f0xa8_32;
        v6 = *(ptr_u *)(v3 + 8);
        v7 = 0;
        do {
            if (*(uint32_u *)(v6 + (v7 << 2)) == v5) {
                v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_1402c59f0(local_18);
                return v2;
            }
            v7 = v7 + 1;
        } while (v4 != v7);
    continue_1425a22fb:
        v3 = v3 + 32;
    } while (v3 != ((uint64_t)v1 << 5) + (uint64_t)&g_149e675f8);
    v2 = 0;
    sub_1402c59f0(local_18);
    return v2;
}
