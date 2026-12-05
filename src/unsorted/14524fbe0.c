#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14524fbe0.h"
#include "unsorted/140188910.h"
#include "unsorted/1406e3d60.h"

void sub_14524fbe0(struct s_14524fbe0_0 *a1, uint8_t a2)
{
    a1->f0x64_32 = (a1->f0x64_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    return;
}
