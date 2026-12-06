#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb0d30.h"
#include "unsorted/144d9a260.h"

void *sub_142bb0d30(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f8000003f800000;
    }
    return v1;
}
