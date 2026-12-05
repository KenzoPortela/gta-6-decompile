#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445510b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1415156b0.h"
#include "unsorted/1427fb870.h"
#include "unsorted/144dda430.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145b06520.h"

void sub_1445510b0(uint32_t a1)
{
    void *v1;
    struct s_1445510b0_32 *v2;
    struct s_1450bc1b0_1 *v3;
    uint8_t local_3b8[680];
    uint8_t local_3e[29];

    v1 = (void *)sub_14506c3d0(a1);
    v2 = (struct s_1445510b0_32 *)sub_145b06520(v1);
    if (v2 != NULL) {
        sub_1452b3070(local_3b8);
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
        *(uint32_u *)&local_3b8[676] = 0xc84f9b2d;
        v3 = (struct s_1450bc1b0_1 *)VCALL(v1, 39)(v1);
        sub_1415156b0(v1, v2->f0x84_64, v3, local_3b8, 1, 1, 0);
        sub_144de1380(local_3e);
    }
    return;
}
