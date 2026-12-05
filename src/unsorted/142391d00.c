#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142391d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/14583fec0.h"

void sub_142391d00(struct s_142391d00_0 *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    a1->f0x4_32 = a2;
    v1 = (struct s_141517f60_0 *)sub_145840190();
    sub_1414f55e0(local_1c);
    sub_141517f60(v1, (void *)a1 + 4, local_1c, 0);
    return;
}
