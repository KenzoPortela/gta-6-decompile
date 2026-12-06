#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443522a0.h"
#include "unsorted/140054630.h"
#include "unsorted/140899410.h"
#include "unsorted/144d9a260.h"

void *sub_1443522a0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(112, 16);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)((uint64_t)v1 + 32)))->ctor();
    }
    return v1;
}
