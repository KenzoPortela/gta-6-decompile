#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c20b50.h"
#include "unsorted/14002eb40.h"
#include "unsorted/141979c80.h"

void sub_143c20b50(uint32_t a1, uint32_t a2)
{
    struct s_143c20b50_32 *v1;
    uint64_t v2;

    v1 = (struct s_143c20b50_32 *)sub_141979c80(a1);
    if (v1 != NULL) {
        v2 = v1->f0x80_64 + ((uint64_t)(a2 >> 5) << 2);
        *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return;
}
