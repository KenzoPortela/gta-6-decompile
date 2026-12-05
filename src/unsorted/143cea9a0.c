#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cea9a0.h"
#include "unsorted/140003c30.h"
#include "unsorted/141494f60.h"

int8_t sub_143cea9a0(uint32_t a1, uint64_t a2)
{
    struct s_143cea9a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143cea9a0_32 *)sub_141494f60(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 0x20) >> 5;
    }
    return v2;
}
