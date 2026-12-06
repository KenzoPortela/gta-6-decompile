#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427ec3e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void *sub_1427ec3e0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 - 8;
    sub_1403c9020(a1 + 120);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
    }
    return v1;
}
