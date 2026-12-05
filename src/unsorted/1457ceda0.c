#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457ceda0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141601940.h"
#include "unsorted/1418601e0.h"
#include "unsorted/141a3ef80.h"
#include "unsorted/141a3f180.h"
#include "unsorted/141a3f1e0.h"
#include "unsorted/14232e360.h"
#include "unsorted/142a824f0.h"

void sub_1457ceda0(struct s_1457ceda0_0 *a1)
{
    struct s_1457ceda0_0 *v1;
    struct s_1405934a0_0 *v2;
    struct s_1457ceda0_32 *v3;
    uint32_t v4, v5;
    uint32_t local_38;
    uint32_t local_34;

    while (a1->f0x68_16 != 0) {
        v1 = (struct s_1457ceda0_0 *)sub_141a3f180(a1);
        if (v1 == NULL) break;
        a1 = v1;
    }
    v2 = (struct s_1405934a0_0 *)sub_141601b90(a1->f0x30_64);
    v3 = (struct s_1457ceda0_32 *)sub_141a3f1e0(a1->f0x78_64, a1->f0x80_64, v2);
    if (v3 != NULL) {
        v4 = a1->f0x19c_32;
        v5 = a1->f0x1a0_32;
        sub_142a824f0(sub_141a3f080(a1->f0x30_64), v3);
        sub_14232e4f0(a1, v3->f0x134_32, local_34, local_38, v4, v5);
    }
    return;
}
