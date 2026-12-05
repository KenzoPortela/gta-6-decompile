#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145438300.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140966220.h"
#include "unsorted/1409ae680.h"
#include "unsorted/140c281e0.h"
#include "unsorted/141fdef90.h"
#include "unsorted/142e201d0.h"
#include "unsorted/1453c5a70.h"

void sub_145438300(void)
{
    uint32_t v1, v3, v5, v9;
    uint64_t v2, v4, v7, v10;
    void *v6, *v11;
    struct s_145438300_32 *v8;

    if ((uint8_t)sub_1409ae680() == 0) {
        return;
    }
    *(uint32_u *)&g_14a024224 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)&g_14a021134 = 0;
    v1 = *(uint32_u *)&g_14a020ec4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_14a020ec8 + v2 * 48;
        v5 = *(uint32_u *)(v4 + 28);
        if ((uint8_t)sub_1453c5af0(*(uint64_u *)(v4 + 8), v5) == 0 || v5 == 0) goto continue_b4;
        v6 = *(ptr_u *)(v4 + 32);
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + v7);
            if ((uint8_t)sub_1453c5c10(v8) == 0) goto continue_b9;
            v9 = *(uint32_u *)&g_14a021134;
            if (v9 == *(uint32_u *)&g_14a021130) {
                sub_142e20500((v9 > 1 ? v9 >> 1 : 1) + v9);
                v10 = *(uint32_u *)&g_14a021134;
            } else {
                v10 = v9;
            }
            v11 = *(ptr_u *)&g_14a021138;
            *(uint32_u *)&g_14a021134 = v10 + 1;
            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8->f0x18_64;
        continue_b9:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
        v3 = *(uint32_u *)&g_14a020ec4;
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
