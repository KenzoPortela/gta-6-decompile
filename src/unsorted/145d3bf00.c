#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d3bf00.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1403311d0.h"
#include "unsorted/144e404f0.h"

uint64_t sub_145d3bf00(struct s_145d3bf00_0 *a1, struct s_145d3bf00_1 *a2)
{
    struct s_144e43940_1 *v1;
    uint64_t v2;
    uint64_t local_18;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_144e43940_1 *)a2->f0x38_64;
    }
    sub_144e43940(&local_18, v1);
    v2 = local_18;
    a1->f0x10_64 = v2;
    return v2;
}
