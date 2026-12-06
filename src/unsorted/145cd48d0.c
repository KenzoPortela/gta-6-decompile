#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd48d0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1457c2690.h"

int8_t sub_145cd48d0(struct s_145cd48d0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 176;
    return sub_1457c2690((v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xa0_64 + v1));
}
