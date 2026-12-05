#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac53a0.h"
#include "unsorted/1400fc320.h"

void sub_142ac53a0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = 256;
    do {
        sub_1400fc320(*(uint64_u *)(a2 + v1 - 32));
        v1 = v1 - 32;
    } while (v1 != 0);
    return;
}
