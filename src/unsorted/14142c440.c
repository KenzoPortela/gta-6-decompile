#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14142c440.h"
#include "unsorted/14065fe80.h"
#include "unsorted/14065fea0.h"
#include "unsorted/14065fec0.h"

void *sub_14142c440(void *a1, uint64_t a2)
{
    uint8_t local_18[8];

    sub_14065fea0(local_18, a2);
    sub_14065fec0(a1 + 8, local_18);
    sub_14065fe80(local_18);
    return a1;
}
