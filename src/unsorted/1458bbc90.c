#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bbc90.h"
#include "unsorted/14003b570.h"

void sub_1458bbc90(void *a1, struct s_1458bbc90_1 *a2, void *a3)
{
    uint64_t r9;
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4;
    uint8_t local_18[8];

    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v1 = a2->f0x20_32;
    if (v1 == 0) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v2 = (void *)a2->f0x0_64;
    if ((uint8_t)(*(uint8_t *)v2 - 48) > 9) {
        *(uint8_t *)a1 = 0;
        return;
    }
    if (v1 != 1) {
        v3 = 2;
        for (;;) {
            v4 = *(uint8_t *)(v2 + v3 - 1);
            if ((uint8_t)(((r9 & 0xffffffffffffff00) | v4) - 48) > 9) {
                if (v4 != 46) {
                    *(uint8_t *)a1 = 0;
                    return;
                }
                for (;;) {
                    if (v3 >= v1) goto break_1458bbcbb;
                    if (*(uint8_t *)(v2 + v3) != 48) {
                        *(uint8_t *)a1 = 0;
                        return;
                    }
                    v3 = v3 + 1;
                }
            }
            v5 = 1 - (uint64_t)v1 + v3;
            if (v5 == 1) break;
            v3 = v3 + 1;
            r9 = v5 + 1;
        }
    }
break_1458bbcbb:
    *(uint64_u *)a3 = (uint64_t)strtod(v2, local_18);
    *(uint8_t *)a1 = 1;
    return;
}
