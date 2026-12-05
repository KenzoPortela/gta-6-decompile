#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d2eb00.h"
#include "unsorted/1400053d0.h"
#include "unsorted/14024fd90.h"

void sub_145d2eb00(struct s_145d2eb00_0 *a1, uint64_t a2)
{
    a1->f0x495_8 = (a1->f0x495_8 & 0xfd) | (uint8_t)((uint32_t)a2 << 1);
    sub_14024fd90(a1, 18, (uint8_t)a2); return;
}
