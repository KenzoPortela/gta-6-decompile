#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419268d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c485f0.h"
#include "unsorted/144f9fd70.h"

void *sub_1419268d0(void *a1, uint16_t a2)
{
    void *v1, *v8;
    uint64_t v2, v4, v10, v14;
    struct s_1419268d0_32 *v3;
    uint32_t v5, v6, v7, v11, v12, v13;
    struct s_1419268d0_33 *v9;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a2;
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(a1 + v4 + 16);
            if (v5 == 0x1ffff) goto continue_14192693d;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v3->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_14192693d;
            v8 = (void *)v3->f0x0_64;
            if (v8 == NULL) goto continue_14192693d;
            v1 = v8 + v6 * v3->f0x8_32;
            v9 = (struct s_1419268d0_33 *)sub_144fa1860(*(uint32_u *)(v1 + 156));
            if (v9 != NULL && (v9->f0xe4d_8 & 8) != 0) {
                return v1;
            }
        continue_14192693d:
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v4);
        v10 = 0;
        do {
            v11 = *(uint32_u *)(a1 + v10 + 16);
            if (v11 == 0x1ffff) goto continue_1419269bc;
            v12 = v11 & 0x1ffff;
            v13 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v3->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_1419269bc;
            v14 = v3->f0x0_64;
            if (v14 != 0) {
                return (void *)(v14 + v12 * v3->f0x8_32);
            }
        continue_1419269bc:
            v10 = v10 + 24;
        } while ((v2 << 3) + (v2 << 4) != v10);
        v1 = NULL;
    }
    return v1;
}
