#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145813db0.h"
#include "unsorted/140007210.h"

void sub_145813db0(struct s_145813db0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)a1 + (uint64_t)a2 * 336;
    if (*(uint8_t *)(v1 + 44) != 1) {
        return;
    }
    sub_145813de0(v1 + 16, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_145813de0(void *a1, uint64_t a2)
{
    VCALL(a1, 5)(a1, a2, 1.0f); return;
}
