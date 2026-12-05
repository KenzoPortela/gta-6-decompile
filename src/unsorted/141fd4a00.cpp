#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd4a00.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140471330.h"
#include "unsorted/145206b00.h"

uint64_t class_146353400::vf30(void *a2)
{
    struct s_145206b00_0 *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (struct s_145206b00_0 *)sub_1404714f0((uint16_t)this->f0x168_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = sub_145206b00(v1, &local_18, 1);
    }
    return v2;
}
