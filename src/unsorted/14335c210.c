#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14335c210.h"
#include "unsorted/1406c9b00.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/144d9a260.h"

void sub_14335c210(struct s_14335c210_0 *a1)
{
    void *v1;

    sub_140b6c530(a1);
    v1 = (void *)a1->f0x10_64;
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}
