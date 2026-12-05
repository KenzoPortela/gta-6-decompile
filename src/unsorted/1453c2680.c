#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c2680.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/140784650.h"
#include "unsorted/1407decb0.h"
#include "unsorted/145162130.h"
#include "unsorted/1453c2720.h"

void sub_1453c2680(uint32_t a1)
{
    struct s_1453c2680_32 *v1;
    int16_t v2;
    uint32_t v3, v11;
    int64_t v4;
    void *v5, *v7, *v10;
    uint64_t v6, v12;
    uint16_t v8;
    struct s_1453c2680_33 *v9;

    v1 = (struct s_1453c2680_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x54_16;
    if (v2 <= -1) {
        return;
    }
    v3 = v1->f0x2c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)v1->f0x30_64;
        v6 = *(uint64_u *)&g_148982168 + (int64_t)v2 * 312;
        v7 = v5;
        do {
            v8 = *(uint16_u *)(v6 + 72);
            if (v8 == 0) goto continue_1453c2702;
            v9 = *(ptr_u *)v7;
            v10 = *(ptr_u *)(v6 + 64);
            v11 = *(uint32_u *)(v9->f0xe0_64 + 160);
            v12 = 0;
            do {
                if (*(uint32_u *)(v10 + (v12 << 2)) == v11) {
                    sub_140784650(v9);
                    break;
                }
                v12 = v12 + 1;
            } while (v8 != v12);
        continue_1453c2702:
            v7 = v7 + 8;
        } while ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v3 << 3));
        v4 = v1->f0x54_16;
    }
    sub_1453c2720(v4);
    v1->f0x54_16 = 0xffff;
    return;
}
