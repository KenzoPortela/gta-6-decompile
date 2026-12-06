#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142015f30.h"
#include "unsorted/145003f30.h"

uint64_t sub_142015f30(void *a1, uint64_t a2)
{
    return sub_145003f30(*(uint64_u *)*(uint64_u *)a1, (a2 & 0xffffffffffffff00) | 1);
}
