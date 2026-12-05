#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce5ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140c12e30.h"
#include "unsorted/1418d9b60.h"
#include "unsorted/142ce5c10.h"

void class_14635ad40::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142ce5ca0_32 *v2;
    void *v5, *v6;
    uint8_t local_118[128];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                sub_140c13470(((struct s_140c13470_0 *)(local_118)));
                *(uint32_u *)&local_118[56] = this->f0x8_32;
                *(uint32_u *)&local_118[76] = this->f0xc_32;
                *(uint8_t *)&local_118[87] = this->f0x14_8;
                *(uint32_u *)&local_118[100] = this->f0x10_32;
                *(uint32_u *)&local_118[124] = 6;
                sub_1418d9b60(((struct s_1400016d0_33 *)(v6)), ((struct s_140d93a80_1 *)(local_118)), 0, 0);
            }
        }
    }
    return;
}
