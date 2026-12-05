#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142394d30.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/142391d70.h"
#include "unsorted/142392960.h"
#include "unsorted/142392a00.h"

void sub_142394d30(struct s_142394d30_0 *a1)
{
    uint8_t v1, v2;
    struct s_141517f60_0 *v3;
    uint8_t local_1c[4];

    v1 = a1->f0x73_8;
    if (v1 <= 2) {
        v2 = a1->f0x74_8 + 1;
        a1->f0x74_8 = v2 > 2 ? (uint32_t)0x10000 >> ((v1 << 3) & 0x1f) : (uint32_t)v2;
    }
    v3 = *(ptr_u *)&g_149e24da8;
    sub_1414f55e0(local_1c);
    sub_141517f60(v3, (void *)a1 + 116, local_1c, 2);
    sub_142392960(a1);
    sub_142392a00(a1); return;
}
