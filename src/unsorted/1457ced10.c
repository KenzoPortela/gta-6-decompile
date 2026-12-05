#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ced10.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140c80b80.h"
#include "unsorted/1418601e0.h"
#include "unsorted/141a3f1e0.h"
#include "unsorted/14530d380.h"

void sub_1457ced10(struct class_1461b9f10 *a1)
{
    void *v1;
    struct s_1405934a0_0 *v2;
    struct s_1457ced10_32 *v3;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    if (a1->f0x188_32 != 0) {
        v1 = *(ptr_u *)&g_147bc7ec8;
        v2 = (struct s_1405934a0_0 *)sub_14076bf70(sub_14530dc70(a1->f0x30_64));
        v3 = (struct s_1457ced10_32 *)sub_141a3f1e0(a1->f0x78_64, a1->f0x80_64, v2);
        if (v3 == NULL) {
            local_28 = a1->f0x188_32;
            VCALL(v1, 4)(v1, &local_28);
        } else {
            local_20 = v3->f0x80_64;
            local_24 = a1->f0x188_32;
            VCALL(v1, 5)(v1, &local_24, &local_20);
        }
    }
    return;
}
