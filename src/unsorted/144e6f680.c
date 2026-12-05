#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e6f680.h"
#include "unsorted/140040480.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6f6f0.h"
#include "unsorted/1450f2b70.h"

void sub_144e6f680(void *a1)
{
    struct s_144e6f680_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint16_t v6;
    uint8_t local_28[9];

    sub_144e6f6f0(a1, local_28);
    v1 = *(ptr_u *)local_28;
    v2 = v1->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = (uint64_t)v1 + v3 + 40;
            v5 = *(uint64_u *)v4 + 8;
            v6 = *(uint16_u *)v5;
            *(uint16_u *)v5 = v6 - 1;
            if (v6 == 1) {
                sub_1450f6bb0(*(uint64_u *)v4);
            }
            v3 = v3 + 16;
            if ((uint64_t)v2 << 4 == v3) break;
        }
    }
    v1->f0x24_32 = 0;
    if (*(uint8_t *)&local_28[8] != 1) {
        return;
    }
    sub_144d9dab0(v1); return;
}
