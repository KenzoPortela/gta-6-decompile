#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143617d00.h"
#include "unsorted/140ba4f50.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142555dd0.h"
#include "unsorted/14360f8e0.h"

void sub_143617d00(struct s_143617d00_0 *a1, void *a2)
{
    uint8_t local_20[16];

    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0) {
        if (a1->f0x90_8 == 0) {
            *(ptr_u *)local_20 = (void *)sub_1425561d0;
            *(ptr_u *)&local_20[8] = a2;
            sub_140ba4f50((void *)a1 + 144, local_20);
        }
    }
    return;
}
