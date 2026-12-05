#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a61190.h"
#include "unsorted/140048260.h"
#include "unsorted/140a42a50.h"
#include "unsorted/141d28560.h"
#include "unsorted/144d9a260.h"

void sub_145a61190(void)
{
    sub_145a611a0(); return;
}

void sub_145a611a0(void)
{
    uint16_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    *(uint64_u *)&g_14a9e88e8 = 0;
    v1 = *(uint16_u *)&g_14a9e88e0;
    v2 = *(ptr_u *)&g_14a9e88d8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = *(uint16_u *)&g_14a9e88e0;
                v2 = *(ptr_u *)&g_14a9e88d8;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a9e88d8 = 0;
    *(uint32_u *)&g_14a9e88e0 = 0;
    sub_145a61230(); return;
}

int8_t sub_145a61230(void)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145a61230_32 *v9, *v10;

    v1 = *(uint32_u *)&g_14a9e88f8;
    v2 = *(uint32_u *)&g_14a9e8900;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        *(uint32_u *)&g_14a9e8900 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)&g_14a9e88f0;
        v8 = v5 << 3;
        v9 = *(ptr_u *)(v7 + v8);
        if (v9 != NULL) {
            do {
                v10 = (struct s_145a61230_32 *)v9->f0x10_64;
                sub_144d9c130(v9);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = *(ptr_u *)&g_14a9e88f0;
        }
        *(uint64_u *)(v7 + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    *(uint32_u *)&g_14a9e8900 = 0;
    return v4;
}
