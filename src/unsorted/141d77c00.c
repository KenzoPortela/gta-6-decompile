#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d77c00.h"
#include "unsorted/145b2d840.h"

void sub_141d77c00(void)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_78[75];
    uint8_t local_2d[45];

    v1 = *(v256_u *)&g_146471652;
    *(v256_u *)&local_78[42] = *(v256_u *)&g_14647165c;
    *(v256_u *)&local_78[32] = v1;
    *(uint8_t *)&local_78[74] = 1;
    v2 = 0;
    v3 = 227;
    do {
        v4 = (uint64_t)local_78 + v2;
        *(uint8_t *)(v4 + 75) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 42);
    sub_145b2d840(local_2d);
    if (*(uint8_t *)&local_78[74] == 1) {
        v5 = 0xffffffffffffffd6;
        do {
            *(uint8_t *)(local_78 + v5 + 117) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return;
}
