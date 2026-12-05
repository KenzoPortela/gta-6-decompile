#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420d2240.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1406b09c0.h"
#include "unsorted/140ca4f10.h"
#include "unsorted/144ed3190.h"
#include "unsorted/145006470.h"
#include "unsorted/145213e80.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145372e40.h"

void class_1465f7b50::vf13(uint32_t a2, void *a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_38[8];
    uint8_t local_30[8];

    if (this->f0x19d_8 == 0) {
        v1 = ((char *)((void *)this)) + 256;
        v2 = ~*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480);
        *(uint32_u *)local_38 = *(uint32_u *)&g_14ab4344c;
        *(uint32_u *)&local_38[4] = 0xffffffff;
        if ((uint32_t)sub_140ca5190(this, ((struct s_140196350_32 *)(local_38)), v1, v2 >> 7) != 0 && this->f0x198_32 == -1) {
            sub_145213ee0(((struct s_140196350_32 *)(local_38)), ((struct s_140196350_32 *)(local_30)));
            if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(local_30)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                v3 = sub_145006470(*(uint64_u *)local_38, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), ((struct s_1411a4eb0_3 *)(v1)), 0);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v3)));
            }
        }
    }
    if ((uint8_t)sub_145372f40(this) != 0) {
        sub_1406b09c0(this, a2, a3); return;
    }
    return;
}
