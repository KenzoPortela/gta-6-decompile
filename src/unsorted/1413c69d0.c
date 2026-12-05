#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413c69d0.h"
#include "unsorted/1415804e0.h"
#include "unsorted/141fc2860.h"

int8_t sub_1413c69d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_30[16];

    v1 = sub_141580b20(a1, a2);
    if (v1 != 0) {
        *(uint32_u *)local_30 = 2;
        *(uint32_u *)&local_30[4] = a1;
        *(uint32_u *)&local_30[8] = a2;
        *(uint32_u *)&local_30[12] = a3;
        sub_141fc2860(local_30);
    }
    return v1 != 0;
}
