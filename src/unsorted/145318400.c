#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145318400.h"
#include "unsorted/1405d6610.h"

void sub_145318400(void)
{
    struct s_145318400_32 *v1, *v2;
    struct s_145318400_33 *v3, *v4, *v5, *v8;
    bool v6;
    void *v7, *v9;
    uint32_t v10;

    v1 = *(ptr_u *)&g_147bdf730;
    if (v1 == NULL) {
        *(uint64_u *)&g_147bdf730 = 0;
        return;
    }
    do {
        v2 = (struct s_145318400_32 *)v1->f0x218_64;
        v3 = (struct s_145318400_33 *)v1->f0x220_64;
        if (v3 != NULL) {
            v4 = (struct s_145318400_33 *)v3->f0x218_64;
            if ((uint64_t)v1 == v3->f0x218_64) {
                while (v4 != NULL) {
                    v5 = (struct s_145318400_33 *)v3->f0x218_64;
                    v6 = v4 == v5;
                    v3->f0x218_64 = v6 ? v4->f0x210_64 : (uint64_t)v5;
                    if (v4 == v5) {
                        v7 = (void *)v4 + 528;
                        *(uint64_u *)v7 = 0;
                        break;
                    }
                    v4 = v6 ? v4 : v5;
                }
            } else if (v4 != NULL && (void *)v1 != v4) {
                for (;;) {
                    v8 = (struct s_145318400_33 *)v4->f0x210_64;
                    if ((void *)v8 == v1 || v8 == NULL) {
                        break;
                    } else {
                        v4 = v8;
                    }
                }
                if (v8 == NULL) {
                    v3 = v4;
                } else {
                    v4->f0x210_64 = v1->f0x210_64;
                    v9 = (void *)v1 + 528;
                    *(uint64_u *)v9 = 0;
                    v3 = v4;
                }
            }
        }
        v10 = v1->f0x228_32;
        v1->f0x228_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v1, 0)(v1, 1, v3);
        }
        v1 = v2;
    } while (v1 != NULL);
    *(uint64_u *)&g_147bdf730 = 0;
    return;
}
