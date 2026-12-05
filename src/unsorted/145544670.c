#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145544670.h"
#include "unsorted/140001000.h"
#include "unsorted/140438b20.h"
#include "unsorted/14082eeb0.h"
#include "unsorted/1450cb0e0.h"

void sub_145544670(struct s_145544670_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v5;
    uint32_t v2, v8;
    struct s_145544670_32 *v3;
    uint64_t v4;
    void *v6, *v9;
    struct s_1450cb0e0_0 *v7;

    v1 = a1->f0x84_32;
    v2 = a2 << 16;
    if (v1 >= 1) {
        v3 = (void *)a1 + 136;
        v4 = (uint32_t)v1;
        do {
            if ((v3->f0x0_32 ^ v2) >= 256) goto continue_14554469d;
            v5 = v3->f0x4_32;
            if (((v5 ^ a3) & 0x7fffffff) != 0) goto continue_14554469d;
            if (v5 >= 0) {
                if (v3->f0x8_32 != (uint32_t)a4) {
                    v6 = (void *)v3 + 8;
                    *(uint32_u *)v6 = a4;
                }
                return;
            }
            v7 = (struct s_1450cb0e0_0 *)v3->f0x8_64;
            if (v7 == NULL) {
                v8 = v5;
            } else {
                sub_1450cb0e0(v7, (void *)v3 + 8);
                v8 = v3->f0x4_32;
                a4 = (uint32_t)a4;
            }
            v3->f0x8_64 = 0;
            v3->f0x4_32 = v8 & 0x7fffffff;
            v6 = (void *)v3 + 8;
            *(uint32_u *)v6 = a4;
            return;
        continue_14554469d:
            v3 = (void *)v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if ((uint32_t)v1 == a1->f0x80_32) {
        return;
    }
    a1->f0x84_32 = v1 + 1;
    v9 = (void *)a1 + ((uint64_t)(uint32_t)v1 << 4);
    *(uint32_u *)(v9 + 136) = v2 | 0xff;
    *(uint32_u *)(v9 + 140) = a3 & 0x7fffffff;
    v6 = v9 + 144;
    if (*(uint32_u *)v6 == (uint32_t)a4) {
        return;
    }
    *(uint32_u *)v6 = a4;
    return;
}
