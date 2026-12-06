#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df6f60.h"
#include "unsorted/140095400.h"
#include "unsorted/140989c90.h"

uint64_t sub_143df6f60(struct s_14098a570_0 *a1)
{
    if (a1 != NULL) {
        return sub_14098a570(a1);
    }
    return 0;
}

uint64_t sub_143df6f70(struct s_143df6f70_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df6f60(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}
