#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141290570.h"
#include "unsorted/140001000.h"
#include "unsorted/14059e840.h"
#include "unsorted/14530f130.h"

int32_t sub_141290570(struct s_14059ed50_1 *a1, struct s_14530f130_1 *a2)
{
    uint32_t local_14;

    if (*(uint8_t *)&g_149e43eaf == 1) {
        if ((uint8_t)sub_14530f130(a1, a2, 0) != 0) {
            return 0;
        }
    }
    sub_14059ed50(&local_14, a1);
    return ((uint64_t)&local_14 & 0xffffffffffffff00) | (uint8_t)(local_14 != 0);
}
