#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145200f00.h"

void *sub_145200f00(void *a1)
{
    *(uint8_t *)a1 = (*(uint8_t *)a1 & 0xc0) | 2;
    return a1;
}
