#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d22d20.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1413956b0.h"
#include "unsorted/141a7be30.h"
#include "unsorted/142d21cc0.h"
#include "unsorted/142d229f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145a154b0.h"

struct class_14636eaa0 *class_146371380::vf1()
{
    struct class_14636eaa0 *v1;
    uint64_t v2;
    uint8_t local_d8[177];

    ((struct class_14636fd90 *)((struct class_14636fd90 *)local_d8))->ctor();
    this->vt->vf2(this, local_d8);
    *(uint8_t *)&local_d8[176] = this->f0x3f0_8;
    v1 = (struct class_14636eaa0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636eaa0 *)(v1))->ctor(local_d8);
    }
    sub_141a7c310(v1, ((struct s_1400016d0_33 *)(sub_1413975d0(this->f0x3c0_32))));
    ((struct class_1463cf2e0 *)((struct class_1463cf2e0 *)v1))->vf10(this->f0x3d8_32);
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v2 = *(uint64_u *)&local_d8[32];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}
