#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415224c0.h"
#include "unsorted/140006410.h"
#include "unsorted/140014c20.h"
#include "unsorted/140137a60.h"
#include "unsorted/141140f70.h"
#include "unsorted/141140f80.h"
#include "unsorted/1451d2260.h"

void sub_1415224c0(struct s_1415224d0_0 *a1, struct s_1451d2260_0 *a2)
{
    sub_1415224d0(a1, a2); return;
}

void sub_1415224d0(struct s_1415224d0_0 *a1, struct s_1451d2260_0 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = (void *)a1 + 12;
    sub_1451d2260(a2, v1, 16);
    v2 = (void *)a1 + 28;
    sub_1451d2260(a2, v2, 4);
    sub_141140f80(v2, a2);
    v3 = sub_141140f70(v2);
    v4 = *(ptr_u *)&g_149fe6508;
    VCALL(v4, 1)(v4, a1->f0x8_32, a2, v3, v1);
    return;
}
