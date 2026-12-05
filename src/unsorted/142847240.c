#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142847240.h"
#include "unsorted/14161fd80.h"
#include "unsorted/143759c80.h"

void sub_142847240(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint8_t local_24[12];

    sub_14375a160(local_24, a3);
    v1 = *(uint32_u *)&local_24[4];
    if (v1 == 0) {
        v2 = *(uint32_u *)local_24;
    } else if ((uint8_t)sub_14161fd80(a1, v1, 0) == 0) {
        v2 = *(uint32_u *)&local_24[8];
    } else {
        v2 = *(uint32_u *)local_24;
    }
    *(uint32_u *)a2 = v2;
    return;
}
