#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a4d500.h"
#include "unsorted/140066af0.h"
#include "unsorted/140e18c40.h"
#include "unsorted/1410f2620.h"
#include "unsorted/1431a8350.h"
#include "unsorted/144f97130.h"

void class_1466cad90__vf0_off256(struct s_144a4d500_0 *a1, struct s_144a4d500_1 *a2)
{
    uint32_t v1;
    struct class_14647d5e0 *v2, *v3;
    uint32_t local_1c;

    v1 = a1->f0x124_32;
    a2->f0x1c_32 = (int16_t)v1 > -1 ? ((v1 >> 17) & 1 ? (uint32_t)0xb8fb5009 : 0xadd23fff) : 0x9ca5faa3;
    a2->f0x0_32 = a1->f0x148_32;
    v2 = (struct class_14647d5e0 *)a2->f0x28_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if ((a1->f0x124_32 & 3) == 2) {
        v3 = (struct class_14647d5e0 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14647d5e0 *)(v3))->ctor();
        }
        a2->f0x28_64 = (uint64_t)v3;
        sub_144a4d5b0((uint8_t)a1->f0x124_32, ((struct s_140e18df0_33 *)(a1->f0x138_64)), &local_1c);
        v3->f0xc_32 = local_1c;
    }
    return;
}

uint64_t sub_144a4d5b0(uint8_t a1, struct s_144a4d5b0_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x3f0_32;
    if (v1 != 0) {
        v2 = sub_1431a8350(v1);
        if ((uint8_t)v2 != 0) {
            v3 = v1;
            *(uint32_u *)a3 = v3;
            return v2;
        }
    }
    v3 = (a1 & 1) == 0 ? (uint32_t)0xe0c02e41 : 0x7848bcf4;
    v2 = 0xe0c02e41;
    *(uint32_u *)a3 = v3;
    return v2;
}
