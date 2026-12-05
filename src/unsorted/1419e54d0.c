#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e54d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140116260.h"
#include "unsorted/1401eb240.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1412e00a0.h"
#include "unsorted/1419e5590.h"
#include "unsorted/1450e1520.h"

void sub_1419e54d0(struct s_1419e54d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1419e54d0_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3;
    struct s_1419e54d0_33 *v4;
    uint64_t v5, v8;
    struct s_1419e54d0_34 *v6;

    v1 = (struct s_1419e54d0_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x180_64;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            v7 = v6->f0x18_32;
            if (v7 == 0x1ffff) {
                v8 = 0;
            } else {
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v4->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v9 * v4->f0x8_32 + v4->f0x0_64;
                }
            }
            if (v8 == (uint64_t)a3) {
                sub_1419e5590(v6, 0);
                break;
            }
            v5 = v5 + 8;
        } while ((uint64_t)v2 << 3 != v5);
    }
    sub_14099bfc0(a1);
    a1->f0x18_32 = 0x1ffff;
    return;
}
