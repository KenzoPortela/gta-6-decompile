#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143beb7f0.h"
#include "unsorted/1412e6910.h"

void class_14633ef50::vf3(struct s_143beb7f0_1 *a2)
{
    uint64_t v1, v2;

    v1 = a2->f0x8_64 + 176;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0xfff7ffff) | (((uint32_t)this->f0x8_8 ^ 1) << 19);
    v2 = a2->f0x8_64 + 176;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xffefffff) | (((uint32_t)this->f0x9_8 ^ 1) << 20);
    return;
}
