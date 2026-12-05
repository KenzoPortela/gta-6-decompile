#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d4430.h"
#include "unsorted/1419b0140.h"

uint64_t sub_1455d4430(struct s_1455d4430_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x30_64;
    a1->f0x30_64 = v1 + ((a2 + 15) & 0xfffffffffffffff0);
    return v1 + a1->f0x20_64;
}
