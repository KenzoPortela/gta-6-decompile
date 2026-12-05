#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b3f20.h"
#include "unsorted/140117f00.h"
#include "unsorted/140a54d90.h"

void sub_1419b3f20(uint32_t a1)
{
    uint32_t v1, v2, v4, v6;
    void *v3, *v5, *v7;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14abcc538;
        v4 = v1;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == a1) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b6;
            }
            v4 = v6;
        }
        v2 = *(uint32_u *)(v5 + 4) & 0x3fffff;
    }
L_b6:
    if (sub_140a54d90() != 0) {
        v7 = (void *)sub_140a54d90();
        VCALL(v7, 21)(v7, 55, v2 != 0x3fffff ? v2 : 0xffffffff, 0, 1);
    }
    return;
}
