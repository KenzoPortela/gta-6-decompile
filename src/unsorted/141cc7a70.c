#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc7a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ea470.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141c8a130.h"
#include "unsorted/144e58940.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/1459810d0.h"

int8_t sub_141cc7a70(struct s_141cc7a70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_141cc7a70_32 *v2;
    void *v3;
    struct s_141c8a130_1 *v4;
    uint64_t v5, v6, v7;
    uint8_t v8;

    v1 = *(uint32_u *)sub_140081740(a1, a2);
    v2 = (struct s_141cc7a70_32 *)sub_1452fb8a0(v1, 0);
    if (v2 != NULL) {
        if ((v2->f0xb26e_8 & 4) != 0) {
            return 1;
        }
    }
    if (a3 != 0) {
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = (struct s_141c8a130_1 *)sub_144e58940(*(uint32_u *)(v3 + 156));
        if (v4 != NULL) {
            v5 = sub_141c8a130(a2, v4, v3);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
        v6 = sub_141c8a130(a2, v3, v3);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    if (a4 != 0) {
        v7 = sub_1459810d0(sub_1410a9d40(a1, a2));
        v8 = 1;
        if ((uint8_t)v7 != 0) {
            return v8;
        }
    }
    return 0;
}
