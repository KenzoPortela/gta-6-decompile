#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447c6e0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140ca35d0.h"
#include "unsorted/140ca36d0.h"
#include "unsorted/14332e730.h"

int32_t sub_14447c6e0(struct s_140ca35d0_0 *a1)
{
    uint8_t local_30[12];
    uint8_t local_24[12];

    sub_140ca35d0(a1, local_24);
    *(uint32_u *)&local_30[8] = *(uint32_u *)&local_24[8];
    *(uint64_u *)local_30 = *(uint64_u *)local_24;
    return sub_14447c730(local_30);
}

int32_t sub_14447c730(struct s_14447c730_0 *a1)
{
    uint64_t v1;
    uint64_t local_40;
    uint8_t local_38[12];

    *(uint64_u *)local_38 = a1->f0x0_64;
    *(uint32_u *)&local_38[8] = a1->f0x8_32;
    v1 = sub_140ca36d0(local_38, &local_40, 1);
    if ((uint8_t)v1 != 0) {
        sub_14332f9d0(a1, __noarg, local_40);
        v1 = (uint32_t)v1;
    }
    return v1;
}
