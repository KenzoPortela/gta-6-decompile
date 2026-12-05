#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e5f60.h"
#include "unsorted/1413e5f80.h"

void sub_1413e5f60(struct s_1413e5f60_0 *a1, uint32_t a2, uint8_t a3)
{
    if (*(uint32_u *)(a1->f0x10_64 + 16) != a2) {
        return;
    }
    sub_1413e5f80(a1, a3 & 1); return;
}
