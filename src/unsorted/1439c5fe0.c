#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c5fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450a0c20.h"

uint64_t sub_1439c5fe0(void *a1, struct s_1450a0e20_0 *a2)
{
    uint64_t v1;

    v1 = sub_1450a0e20(a2, 0);
    if ((uint8_t)v1 != 0) {
        v1 = *(uint64_u *)a1;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}
