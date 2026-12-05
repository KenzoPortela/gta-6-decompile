#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145037e50.h"
#include "unsorted/1401807d0.h"

int8_t sub_145037e50(struct s_145037e50_0 *a1, struct s_145037e50_1 *a2)
{
    return ((a1->f0x8_32 ^ a2->f0x8_32) | (a1->f0x0_64 ^ a2->f0x0_64)) == 0;
}
