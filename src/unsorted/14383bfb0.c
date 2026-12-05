#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14383bfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006170.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/1439a0340.h"

void sub_14383bfb0(void *a1, struct s_14383bfb0_1 *a2)
{
    struct s_1439a7a00_0 *v1;
    struct s_14383bfb0_32 *v2;
    uint8_t local_20[5];

    v1 = (struct s_1439a7a00_0 *)sub_1407ba8d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(ptr_u *)a1;
        sub_1439a7a60(v1, local_20, v2->f0x9c_32);
        if ((uint8_t)sub_140006170(*(uint32_u *)local_20) != 0) {
            if ((uint8_t)sub_14383c020(*(uint8_t *)&local_20[4]) != 0) {
                sub_1439a7a00(v1, v2);
            }
        }
    }
    return;
}

int8_t sub_14383c020(uint8_t a1)
{
    return ((a1 != 1) | *(uint8_t *)&g_14a94b718) & 1;
}
