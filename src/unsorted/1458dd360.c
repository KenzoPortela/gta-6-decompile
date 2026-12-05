#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dd360.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/140613660.h"
#include "unsorted/140613720.h"
#include "unsorted/140613740.h"
#include "unsorted/140613880.h"

uint64_t sub_1458dd360(struct s_1458dd390_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    uint128_t local_10;

    v1 = a5;
    local_10 = ((uint128_t)a7 << 64) | a6;
    return sub_1458dd390(a1, a2, a3, a4, v1, a4, v1, __unset(stack_40), __unset(stack_48));
}

uint64_t sub_1458dd390(struct s_1458dd390_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t local_38[16];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    *(uint64_u *)local_38 = a8;
    *(uint64_u *)&local_38[8] = a9;
    if ((uint8_t)sub_140613880(a1, 0, a2, a3, *(uint64_u *)local_38, __unset(stack_30)) != 0) {
        v4 = (void *)a1->f0x8_64;
        *(uint64_u *)local_38 = v3;
        if ((uint8_t)sub_140613720(v4, a4, v1, v2)   != 0) {
            return sub_140613740(a1->f0x8_64);
        }
    }
    return 0;
}
