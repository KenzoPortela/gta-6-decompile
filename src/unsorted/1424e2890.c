#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e2890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/143d56300.h"

void sub_1424e2890(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1424e2890_32 *v2;
    void *v5;
    struct s_1424e2890_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1424e2890_33 *)sub_1408a1820(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                v6->f0x10_8 = v6->f0x10_8 | 2;
                sub_143d56300(v6, 0, 0); return;
            }
        }
    }
    return;
}
