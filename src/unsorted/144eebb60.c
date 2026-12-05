#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eebb60.h"
#include "unsorted/140057810.h"
#include "unsorted/144eebc10.h"

uint64_t sub_144eebb60(void *a1, uint8_t a2)
{
    struct s_144eebb60_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v3, v4;

    v1 = (struct s_144eebb60_32 *)sub_144eebc10(0);
    v2 = sub_144eebc10(1);
    v3 = v1->f0xc_32 + 31;
    if (v3 < 32) {
        return v2;
    }
    v4 = (int32_t)v3 >> 5;
    v5 = v4 + (v4 == 0);
    if (a2 == 0) {
        v6 = 0;
        for (;;) {
            v2 = v6 + 1;
            v7 = v1->f0x0_64 + ((uint64_t)((uint32_t)v6 & 0x7ffffff) << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | *(uint32_u *)(*(uint64_u *)a1 + (v6 << 2));
            if (v5 == v2) {
                return v2;
            }
            v6 = v2;
        }
    }
    v8 = 0;
    do {
        v9 = ((uint32_t)v8 & 0x7ffffff) << 2;
        v10 = *(uint64_u *)a1 + (v8 << 2);
        v11 = v1->f0x0_64 + v9;
        *(uint32_u *)v11 = *(uint32_u *)v11 | *(uint32_u *)v10;
        v8 = v8 + 1;
        v12 = *(uint64_u *)v2 + v9;
        *(uint32_u *)v12 = *(uint32_u *)v12 | *(uint32_u *)v10;
    } while (v5 != v8);
    return v2;
}
