#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ac970.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"
#include "unsorted/14583fec0.h"

void sub_1456ac970(void *a1)
{
    struct s_141517f60_0 *v1;
    uint8_t local_28[4];
    uint8_t local_24[4];

    *(uint64_u *)a1 = 0x100000005;
    v1 = (struct s_141517f60_0 *)sub_145840190();
    sub_1414f55e0(local_24);
    sub_141517f60(v1, a1, local_24, 0);
    sub_1414f55e0(local_28);
    sub_141517f60(v1, a1 + 4, local_28, 0);
    return;
}
