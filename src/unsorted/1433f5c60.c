#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f5c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1433f4e20.h"
#include "unsorted/144d9a260.h"

void sub_1433f5c60(void)
{
    uint32_t v1, v5, v6;
    void *v2, *v7;
    struct s_1433f5c60_32 *v3;
    struct s_1433f5c60_33 *v4;
    uint64_t v8;

    v1 = *(uint32_u *)&g_14875f1b4;
    if (v1 == 0) {
        *(uint64_u *)&g_14875f1b0 = 7;
        return;
    }
    v2 = NULL;
    do {
        v3 = *(ptr_u *)(g_14875f1c8 + (uint64_t)v2);
        if (v3 != NULL) {
            v4 = (struct s_1433f5c60_33 *)v3->f0x18_64;
            v5 = v3->f0x10_32;
            v3->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v4 != NULL) {
                v6 = v4->f0x10_32;
                v4->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14875f1b8 + (uint64_t)v2);
        v7 = (void *)g_14875f1c0 + (uint64_t)v2;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        v2 = v2 + 32;
    } while ((uint64_t)v1 << 5 != (uint64_t)v2);
    *(uint64_u *)&g_14875f1b0 = 7;
    return;
}
