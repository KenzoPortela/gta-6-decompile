#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab58a0.h"
#include "unsorted/140c18ea0.h"
#include "unsorted/141d268b0.h"

void sub_145ab58a0(uint64_t a1, uint8_t a2)
{
    void *v1;

    if ((a2 & 8) == 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    sub_141d268b0(*(uint32_u *)(v1 + 156));
    sub_140c18ea0(v1); return;
}
