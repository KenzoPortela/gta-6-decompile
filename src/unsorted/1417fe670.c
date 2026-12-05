#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fe670.h"

uint64_t sub_1417fe670(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 5)(a1);
}
