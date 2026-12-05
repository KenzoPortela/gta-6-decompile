#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143185630.h"
#include "unsorted/140004380.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1422b2820.h"
#include "unsorted/1431874d0.h"
#include "unsorted/1431875c0.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454361b0.h"

void class_1463d1380__vf8(uint64_t a1, struct s_143185630_1 *a2, struct s_143185630_2 *a3)
{
    struct s_1447b1560_0 *v1, *v2, *v3;
    uint8_t local_73[1];
    uint8_t local_72[1];
    uint8_t local_71[1];
    uint8_t local_70[32];
    uint8_t local_50[32];
    uint8_t local_30[32];

    if (a2->f0x30_8 != 2) {
        return;
    }
    if (a3->f0x68_64 != 0) {
        return;
    }
    v1 = (struct s_1447b1560_0 *)sub_144f97130(736);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_1447b1560(v1);
        v2 = (struct s_1447b1560_0 *)a3->f0x68_64;
    }
    if (v2 != v1) {
        a3->f0x68_64 = (uint64_t)v1;
        sub_145436330(v2);
        v1 = NULL;
    }
    sub_145436330(v1);
    v3 = (struct s_1447b1560_0 *)a3->f0x68_64;
    *(ptr_u *)local_30 = local_73;
    *(ptr_u *)&local_30[8] = (void *)sub_1431874d0;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(ptr_u *)local_50 = local_71;
    *(ptr_u *)&local_50[8] = (void *)sub_1431875c0;
    *(ptr_u *)&local_50[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)local_70 = local_72;
    *(ptr_u *)&local_70[8] = (void *)sub_143187770;
    *(ptr_u *)&local_70[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1447b1610(v3, local_70, local_50, local_30, a3);
    return;
}
