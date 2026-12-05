#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143617d50.h"
#include "unsorted/140ba4f50.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142555dd0.h"
#include "unsorted/14360f8e0.h"

uint64_t sub_143617d50(struct s_143617d50_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    v1 = sub_141445a90(a1->f0xc0_32, a1->f0xc4_32);
    if ((uint8_t)v1 != 0) {
        if (a1->f0xa8_8 == 0) {
            *(ptr_u *)local_20 = (void *)sub_1425561a0;
            *(ptr_u *)&local_20[8] = a2;
            v1 = sub_140ba4f50((void *)a1 + 168, local_20);
        }
    }
    return v1;
}
