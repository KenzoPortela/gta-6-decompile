#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fe050.h"
#include "unsorted/1416fe0a0.h"
#include "unsorted/1416fe120.h"

void sub_1416fe050(struct s_1416fe050_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1416fe120(*(uint32_u *)(v1 + 156), *(uint8_t *)(v1 + 250));
    sub_1416fe0a0(a1, 5, (uint8_t)v2, 10); return;
}
