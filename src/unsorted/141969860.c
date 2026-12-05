#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141969860.h"
#include "unsorted/140040120.h"
#include "unsorted/14031f700.h"
#include "unsorted/141969910.h"

void sub_141969860(void *a1, struct s_141969860_1 *a2)
{
    uint16_t v1;
    uint8_t v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_141969860_32 *v7;
    uint32_t v8;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v3 + v4);
            if (v7 == NULL) {
                v5 = v5 | 2;
            } else {
                if (v7->f0x10_32 == 0) {
                    sub_141969910(v7);
                } else {
                    sub_14031f700(v7);
                }
                v8 = v7->f0x10_32;
                if ((v8 & 0xfffffffe) != 2) goto continue_b8;
                if (v8 == 3) {
                    if (v7->f0x14_32 != 1) {
                        v5 = v5 | 4;
                    } else {
                        v5 = v5 | 8;
                    }
                }
            }
            v6 = v6 + 1;
        continue_b8:
            v4 = v4 + 8;
        } while ((uint32_t)v1 << 3 != v4);
        v2 = v5 | (v6 != a2->f0x8_16);
    }
    *(uint8_t *)a1 = v2;
    return;
}
