#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144306390.h"
#include "unsorted/140004380.h"
#include "unsorted/14006d200.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/144306810.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

void sub_144306390(void *a1, uint16_t a2, struct s_140562f00_0 *a3, struct s_144e6e530_1 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v6, v7, v8;
    struct s_144306390_32 *v3;
    struct class_146600350 *v4;
    uint32_t v5;
    uint8_t local_a0[16];
    uint8_t local_90[32];
    uint8_t local_70[32];

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 == NULL) goto continue_b10;
        v4 = (struct class_146600350 *)v3->f0x18_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14519fae0(v4, a4) == 0) goto continue_b10;
        }
        v5 = v3->f0x8_32;
        if (sub_140562f00(a3, v5) == 0) goto continue_b10;
        *(uint32_u *)&local_70[16] = 0;
        *(ptr_u *)&local_70[24] = v3;
        *(uint32_u *)&local_70[16] = v3->f0x8_32;
        v6 = *(uint64_u *)v1;
        v7 = *(uint64_u *)(v1 + 8);
        if (v6 == 0) {
            ((fn_t)v7)(local_70, v5);
        } else {
            ((fn_t)v7)(v6, local_70);
        }
        v8 = a6;
        *(ptr_u *)local_a0 = local_70;
        *(ptr_u *)local_90 = local_a0;
        *(ptr_u *)&local_90[8] = (void *)sub_144306810;
        *(ptr_u *)&local_90[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_90[24] = (void *)sub_140004380;
        *(uint64_u *)&local_a0[8] = v8;
        VCALL(v3, 2)(v3, local_90);
    continue_b10:
        v2 = v2 + 8;
    } while ((uint32_t)a2 << 3 != v2);
    return;
}
