#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f72c0.h"
#include "unsorted/140032130.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/141ad1930.h"

void sub_1444f72c0(void *a1)
{
    struct s_141ad1930_0 *v1;
    struct s_1444f72c0_32 *v2;
    void *v3;

    v1 = (struct s_141ad1930_0 *)sub_140a54d90();
    v2 = (struct s_1444f72c0_32 *)sub_141ad1930(v1, *(uint32_u *)a1);
    if (v2 == NULL || v2->f0x8_16 == 3) {
        v3 = (void *)sub_140a54d90();
        VCALL(v3, 22)(v3, *(uint32_u *)a1, 0, 1, 3);
    }
    *(uint32_u *)a1 = 0;
    return;
}
