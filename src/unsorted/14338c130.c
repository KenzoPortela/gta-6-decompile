#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14338c130.h"
#include "unsorted/140001000.h"
#include "unsorted/140735990.h"
#include "unsorted/141a03e80.h"
#include "unsorted/14334f100.h"
#include "unsorted/1453abca0.h"

int32_t sub_14338c130(struct s_1453abca0_0 *a1, void *a2, void *a3, struct s_143353890_2 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a7;
    sub_143353890(a1, a3, a4, a5, a6, v1);
    v2 = sub_141a03e80(a4, v1);
    *(uint8_t *)a2 = v2;
    return v2;
}
