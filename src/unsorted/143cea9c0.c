#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cea9c0.h"
#include "unsorted/140003340.h"
#include "unsorted/141494f60.h"

void sub_143cea9c0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    struct s_143cea9c0_32 *v1;

    v1 = (struct s_143cea9c0_32 *)sub_141494f60(a1, a2);
    if (v1 != NULL) {
        v1->f0x10_32 = (v1->f0x10_32 & 0xfffffff7) + ((uint64_t)a3 << 3);
    }
    return;
}
