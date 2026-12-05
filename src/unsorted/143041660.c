#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143041660.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1430416e0.h"
#include "unsorted/144da28f0.h"

uint64_t sub_143041660(struct s_143041660_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t local_60[28];
    uint8_t local_40[32];

    v1 = sub_144da28f0(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        *(ptr_u *)local_40 = local_60;
        *(ptr_u *)&local_40[8] = (void *)sub_1430416e0;
        *(ptr_u *)local_60 = a1;
        *(ptr_u *)&local_60[8] = a2;
        *(ptr_u *)&local_60[16] = a3;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(uint32_u *)&local_60[24] = a4;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v1 = sub_1402e5b80(4, local_40);
    }
    return v1;
}
