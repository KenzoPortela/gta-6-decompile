#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14588c360.h"
#include "unsorted/140001000.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141326ec0.h"
#include "unsorted/141b97dc0.h"
#include "unsorted/141b97e80.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/145213ee0.h"

void sub_14588c360(struct class_1463c0050 *a1, struct s_141b97dc0_0 *a2)
{
    struct s_14588c360_32 *v1;
    struct s_1451fcd90_0 *v2;
    uint64_t v3, v4;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[20];

    v1 = (struct s_14588c360_32 *)sub_141b97dc0(a2);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    *(uint32_u *)&local_38[16] = 0;
    sub_14132ad80(local_38, 0xa3bab11d);
    v2 = *(ptr_u *)local_38;
    if (v2 != NULL) {
        v3 = sub_144fc21d0("Ring_Loop", 0);
        sub_1451fcd00(v2, *(uint32_u *)&local_38[12], &local_48, (uint32_t)v3);
        sub_145213ee0(&local_48, &local_40);
        if (local_40 - 1 <= 0xfffffffc) {
            v1->f0xa4_64 = local_48;
            sub_141b97e80(v1);
            v4 = a1->f0x518_64;
            if (!((v4 >> 27) & 1)) {
                a1->f0x518_64 = v4 | 0x8000000;
            }
        }
    }
    return;
}
