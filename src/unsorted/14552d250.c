#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552d250.h"
#include "unsorted/14053a0b0.h"
#include "unsorted/141119d90.h"
#include "unsorted/141728cb0.h"
#include "unsorted/143152ea0.h"

void sub_14552d250(uint32_t a1)
{
    struct s_14552d250_32 *v1;
    uint64_t v2, v3;

    if (*(uint8_t *)&g_14ab5cdb1 != 0) {
        return;
    }
    sub_141728cb0();
    if (!((*(uint32_u *)&g_1480030f8 >> (a1 & 0x1f)) & 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_148002ef8;
    if (v1 == NULL) {
        return;
    }
    v2 = a1;
    for (;;) {
        v3 = VCALL(v1, 6)(v1);
        if ((uint8_t)sub_143153990((uint32_t)v3, v2) != 0) {
            VCALL(v1, 10)(v1, v2);
        }
        v1 = (struct s_14552d250_32 *)v1->f0x38_64;
        if (v1 == NULL) break;
    }
    return;
}
