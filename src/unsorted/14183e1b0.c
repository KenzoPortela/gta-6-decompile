#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183e1b0.h"
#include "unsorted/145009460.h"

void sub_14183e1b0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_22[2];

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        v3 = v2 + 1990;
        if (*(uint8_t *)v3 < 2) goto continue_b9;
        if ((*(uint8_t *)(v2 + 1994) & 2) != 0) goto continue_b9;
        if ((uint8_t)sub_14183e280(v2 + 32, local_22) == 0) {
            if ((uint8_t)sub_14183e280(v2 + 416, local_22) == 0) {
                if ((uint8_t)sub_14183e280(v2 + 800, local_22) == 0) {
                    if ((uint8_t)sub_14183e280(v2 + 1184, local_22) == 0) {
                        if ((uint8_t)sub_14183e280(v2 + 1568, local_22) == 0) goto continue_b9;
                    }
                }
            }
        }
        *(uint8_t *)v3 = 1;
    continue_b9:
        v1 = v1 + 2000;
    } while ((uint64_t)a1 * 2000 != v1);
    return;
}

int32_t sub_14183e280(void *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v4;
    void *v3;
    uint32_t v5;

    v1 = 0;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    for (;;) {
        v3 = a1 + ((uint64_t)((uint32_t)v1 >> 6) << 3);
        if (!((*(uint64_u *)v3 >> (v1 & 0x3f)) & 1)) goto continue_14183e2a4;
        v4 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
        if ((*(uint64_u *)(v3 + 64) & v4) == 0 || (*(uint64_u *)(v3 + 192) & v4) == 0) goto continue_14183e2a4;
        if ((uint8_t)sub_145009b70((uint16_t)v1) == 0) break;
    continue_14183e2a4:
        v5 = v1 + 1;
        if (v5 == 121) {
            v1 = ((uint64_t)v5 & 0xffffffffffff0000) | 0xffff;
            v2 = 0;
            break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 < 120);
        v1 = v5;
    }
    if (a2 != NULL) {
        *(uint16_u *)a2 = v1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
