#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142efa850.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006cfb0.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1419b1610.h"
#include "unsorted/142efa920.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f87b10.h"

void class_1463a2c50::vf18(uint64_t a2, struct s_1400016d0_33 *a3)
{
    struct s_142efa850_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5, v6;
    uint8_t local_40[16];
    uint8_t local_30[32];

    if (this->f0x30_32 != 0) {
        v1 = (struct s_142efa850_32 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_149ab147c);
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x10_64;
                v4 = this->f0x30_32;
                v5 = 0;
                while (*(uint32_u *)(((char *)(v3)) + v5) != v4) {
                    v5 = v5 + 24;
                    if (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) == v5) goto L_b8;
                }
                sub_14006cfb0(a3, v4, 0);
            }
        }
    }
L_b8:
    if ((this->f0x2c_32 | this->f0x28_32) != 0) {
        if ((uint8_t)sub_144f87b10(a3->f0x9c_32) != 0) {
            *(ptr_u *)local_40 = a3;
            v6 = this->f0x28_64;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_142efa920;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            *(uint64_u *)&local_40[8] = v6;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}
