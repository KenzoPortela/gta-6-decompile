#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a04c0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140312600.h"
#include "unsorted/1416265c0.h"

int8_t sub_1420a04c0(uint32_t a1)
{
    struct s_1420a04c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420a04c0_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8;
    }
    return v2;
}
