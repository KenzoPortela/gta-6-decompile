#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb0600.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140a45890.h"

void sub_142eb0600(struct s_142eb0600_0 *a1)
{
    sub_142eb0640(a1->f0x0_64, a1->f0x8_64); return;
}

void sub_142eb0610(struct s_142eb0610_0 *a1)
{
    sub_142eb0620(a1->f0x0_64, a1->f0x8_64); return;
}

void sub_142eb0620(struct s_142eb0620_0 *a1, struct s_142eb0620_1 *a2)
{
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x28_32 = a2->f0x28_32;
    return;
}

void sub_142eb0640(struct s_142eb0640_0 *a1, struct s_142eb0640_1 *a2)
{
    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_16 = a2->f0x2c_16;
    return;
}
