#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fca140.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/144fca180.h"

int8_t class_1461a6290__vf7(void)
{
    uint8_t v1, v2;
    uint8_t local_a;
    uint8_t local_9[1];

    v1 = *(uint8_t *)&g_149a62df8;
    local_a = 0;
    if (v1 != 1) {
        v2 = 0;
    } else {
        sub_144fca180(&local_a, local_9);
        v2 = local_a;
    }
    return v2 & 1;
}
