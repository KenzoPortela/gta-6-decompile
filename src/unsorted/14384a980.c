#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14384a980.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/1417e9f50.h"

void sub_14384a980(struct s_14384a980_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        sub_1417e9f50(a1); return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    v4 = 0;
    for (;;) {
        v5 = (uint64_t)v2 + v4 + 256;
        if (*(uint32_u *)v5 == 118) {
            *(uint32_u *)v5 = 1;
        }
        v4 = v4 + 288;
        if (v3 == v4) {
            sub_1417e9f50(a1); return;
        }
    }
}
