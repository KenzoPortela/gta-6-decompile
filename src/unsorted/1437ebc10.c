#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437ebc10.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140c192b0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453c8340.h"

void sub_1437ebc10(void *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    sub_140c1b710(&local_2c, a2);
    v1 = local_2c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1453c8340(local_28, "%d_Network", v1);
        v3 = *(uint64_u *)local_28;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb),   &v4);
        sub_1403c9020(local_28);
        v2 = v4;
    }
    *(uint32_u *)a1 = v2;
    return;
}
