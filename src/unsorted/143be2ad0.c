#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be2ad0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1414b2d80.h"

void sub_143be2ad0(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1414b2d80_0 *v3;
    uint8_t local_1;

    v1 = *(uint32_u *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            local_1 = 7;
            sub_1414b2d80(v3, &local_1, 0);
        }
    }
    return;
}
