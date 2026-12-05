#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e96e40.h"
#include "unsorted/1413956b0.h"
#include "unsorted/14370dcc0.h"

void sub_143e96e40(uint32_t a1, uint8_t a2)
{
    struct s_143e96e40_32 *v1;

    v1 = (struct s_143e96e40_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        v1->f0xb240_64 = (v1->f0xb240_64 & 0xfffffffffffffff7) + ((uint64_t)(a2 ^ 1) << 3);
    }
    return;
}
