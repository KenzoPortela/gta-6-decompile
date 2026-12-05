#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142141d10.h"
#include "unsorted/140ed5ec0.h"
#include "unsorted/140f0e8a0.h"

int8_t sub_142141d10(struct s_142141d10_0 *a1)
{
    struct s_142141d10_32 *v1;
    uint32_t v2;
    uint8_t v3, v7, v8;
    void *v4, *v6;
    uint64_t v5, v9;

    v1 = (struct s_142141d10_32 *)a1->f0x10_64;
    v2 = a1->f0xfc_32;
    v3 = v1->f0x8_8;
    if (v2 != 0) {
        v4 = (void *)a1->f0x100_64;
        v5 = 0;
        for (;;) {
            v6 = v4 + v5;
            if (*(uint8_t *)(v6 + 9) == 1) {
                v7 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(v6 + 8);
                } else {
                    v3 = v7;
                }
            } else if ((v3 & 1) == 0) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(v6 + 8);
            }
            v5 = v5 + 16;
            if ((uint64_t)v2 << 4 == v5) break;
        }
    }
    if (v3 == 0) {
        v8 = 0;
    } else {
        v9 = sub_140f0f4c0(a1->f0xdc_32, a1->f0xe0_64);
        v8 = (uint8_t)v9 ^ 1;
    }
    return v8;
}
