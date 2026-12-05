#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417e1b60.h"
#include "unsorted/14007a980.h"
#include "unsorted/144da4560.h"
#include "unsorted/145026720.h"

int32_t sub_1417e1b60(void *a1)
{
    uint64_t v1;

    sub_1450268f0(a1);
    v1 = sub_1417e1b90(sub_144da4590());
    *(uint16_u *)a1 = v1;
    return v1;
}

int32_t sub_1417e1b90(struct s_1417e1b90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v13;
    bool v9;
    uint64_t v10;
    uint16_t v11;
    void *v12;

    v1 = a1->f0x3014_32;
    v2 = a1->f0x3018_32;
    for (;;) {
        if (v1 == v2) {
            return (rsi & 0xffffffffffff0000) | 0xffff;
        }
        v3 = a1->f0x3010_32;
        v4 = v3 - 1;
        for (;;) {
            v5 = a1->f0x3014_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x3020_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) goto continue_1417e1c30;
            v8 = a1->f0x3014_32;
            v9 = v5 == v8;
            a1->f0x3014_32 = v9 ? v6 : v8;
            if (v5 == v8) {
                v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                v11 = *(uint16_u *)(a1->f0x3028_64 + (v10 << 1));
                *(uint32_u *)(a1->f0x3020_64 + (v10 << 2)) = v5 + v3;
                v12 = (void *)a1 + (uint64_t)v11 * 1128;
                *(uint16_u *)(v12 + 0x348e) = v11;
                sub_14007cf80(v12 + 0x3030);
                *(uint8_t *)(v12 + 0x3490) = 1;
                v13 = v11;
                break;
            }
        continue_1417e1c30:
            if (v6 > v7) goto continue_1417e1c32;
        }
        return v13;
    continue_1417e1c32:
        v1 = a1->f0x3014_32;
        v2 = a1->f0x3018_32;
    }
}
