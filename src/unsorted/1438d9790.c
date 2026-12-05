#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438d9790.h"
#include "unsorted/1400763f0.h"
#include "unsorted/144ead3a0.h"
#include "unsorted/1453c6260.h"

void sub_1438d9790(struct s_1438d9790_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144ead3a0(a1->f0x10_8) != 0) {
        v1 = (void *)a1->f0x88_64;
        if (v1 == NULL) {
            sub_1453c6260(a1, 0xffffffffffffffff, 0xffffffffffffffff, 0);
            v1 = (void *)a1->f0x88_64;
        }
        *(v256_u *)v1 = *(v256_t *)&g_146174700;
    }
    return;
}
