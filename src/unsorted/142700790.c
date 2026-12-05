#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142700790.h"
#include "unsorted/140003340.h"

int8_t sub_142700790(struct s_142700790_0 *a1, struct s_142700790_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160)), xor256(*(v256_u *)((void *)a2 + 172), *(v256_u *)((void *)a1 + 172))), v256(0, 0, 0, 0));
}
