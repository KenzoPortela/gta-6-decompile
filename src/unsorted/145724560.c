#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145724560.h"
#include "unsorted/140001000.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/145724440.h"

int32_t sub_145724560(struct s_145724560_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;
    struct s_145724440_0 *v4;

    v1 = a1->f0x144_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_145724440_0 *)sub_14152eca0(*(uint32_u *)((void *)a1 + v3 + 344));
        if (v4 != NULL) {
            if ((uint8_t)sub_145724440(v4, a2) == 0) {
                v2 = 0;
                break;
            }
        }
        v3 = v3 + 32;
        if ((uint64_t)v1 << 5 == v3) break;
    }
    return v2;
}
