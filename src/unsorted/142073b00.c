#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142073b00.h"
#include "unsorted/140e067c0.h"

void *sub_142073b00(void *a1)
{
    *(uint64_u *)a1 = 0x40e000003f800000;
    sub_140e067c0(a1 + 8);
    return a1;
}
