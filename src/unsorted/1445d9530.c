#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d9530.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/14458c9f0.h"
#include "unsorted/1445d9470.h"

uint64_t sub_1445d9530(struct s_1445d9530_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    if (a3 == -1) {
        a3 = wcslen(a2);
    }
    v1 = sub_1445d9470(a1, a3);
    v2 = (uint8_t)v1 ^ 1;
    if (((a3 == 0) | v2) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    return memcpy(a1->f0x0_64, a2, (a3 << 1) + 2);
}
