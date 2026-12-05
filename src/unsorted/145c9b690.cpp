#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9b690.h"
#include "unsorted/1400fba90.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140938880.h"
#include "unsorted/141561b30.h"
#include "unsorted/141bf9300.h"
#include "unsorted/14503d800.h"
#include "unsorted/14530d380.h"
#include "unsorted/145801690.h"
#include "unsorted/14598a6f0.h"

void *sub_145c9b690(struct s_145c9b690_0 *a1)
{
    struct class_1461a5950 *v1;
    struct s_14530d6f0_0 *v2;
    uint64_t v3;
    void *v4;

    v1 = (struct class_1461a5950 *)sub_141561e30(a1);
    if (v1 == NULL) {
        v2 = (struct s_14530d6f0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113();
        v3 = sub_14530d6f0(v2);
        v4 = *(ptr_u *)&g_14abcc310;
        v1 = (struct class_1461a5950 *)VCALL(v4, 10)(v4, 40, 0);
        if ((uint8_t)v3 == 0) {
            if (v1 != NULL) {
                v1->f0x8_32 = 1;
                v1->vt = ((struct class_1461a5950_vtbl *)((void *)&g_1461a5950));
                v1->f0x10_64 = (uint64_t)a1;
                *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            }
            a1->f0x1c0_64 = (uint64_t)v1;
        } else {
            v1->f0x8_32 = 1;
            v1->vt = ((struct class_1461a5950_vtbl *)((void *)&g_1461a5950));
            v1->f0x10_64 = (uint64_t)a1;
            *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
            sub_145801690(v2, v1);
            sub_14503e5c0(((struct class_146568df0 *)(v1)));
        }
    }
    return (void *)v1;
}
