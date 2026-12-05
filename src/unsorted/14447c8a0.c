#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447c8a0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140ca35d0.h"
#include "unsorted/140ca36d0.h"
#include "unsorted/14332e730.h"

void sub_14447c8a0(struct s_140ca35d0_0 *a1)
{
    uint8_t local_34[12];
    uint8_t local_28[12];

    sub_140ca35d0(a1, local_34);
    *(uint32_u *)&local_28[8] = *(uint32_u *)&local_34[8];
    *(uint64_u *)local_28 = *(uint64_u *)local_34;
    if ((uint8_t)sub_140ca36d0(local_28, 0, 1) != 0) {
        sub_14332fb70(local_34);
    }
    return;
}
