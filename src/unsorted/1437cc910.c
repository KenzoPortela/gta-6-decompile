#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437cc910.h"
#include "unsorted/14047ce80.h"
#include "unsorted/140f23740.h"
#include "unsorted/141408b80.h"
#include "unsorted/141408be0.h"
#include "unsorted/14142eb20.h"

int32_t sub_1437cc910(struct class_14650a3d0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v9;
    uint64_t v2, v4, v8;
    void *v3, *v5, *v7;
    struct s_1437cc910_32 *v6;

    v1 = a1->f0x30c_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)a1->f0x310_64;
    if (a1->f0x331_8 == 0) {
        v4 = 0;
        do {
            v5 = v3 + v4;
            if ((uint8_t)sub_141408be0(*(uint16_u *)(v5 + 168), *(uint16_u *)(v5 + 184)) == 0) {
                v6 = (struct s_1437cc910_32 *)sub_14142ec90(*(uint32_u *)(v5 + 152));
                if (v6 == NULL || v6->f0x1315_8 == 4) goto continue_b11;
            } else if ((uint8_t)sub_141408b80(v3 + 160 + v4) != 0) goto continue_b11;
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_b11:
            v4 = v4 + 208;
        } while ((uint64_t)v1 * 208 != v4);
    } else {
        v7 = v3 + 104;
        v8 = 1;
        v2 = 0;
        for (;;) {
            v9 = *(uint32_u *)v7;
            if (((uint8_t)(v9 < 3 ? 4 : (uint32_t)(v9 != 4)) & 1) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v8 >= v1);
            if (v8 != v1) {
                v7 = v7 + 208;
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
