#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1f5b0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140101200.h"
#include "unsorted/1415a7d20.h"
#include "unsorted/1458c6750.h"

uint64_t sub_142f1f5b0(uint64_t a1)
{
    struct s_142f1f5b0_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_1492e3320;
    if (v1 != NULL) {
        v2 = (uint8_t)sub_1415a7d40((a1 & 0xffffffffffffff00) | v1->f0x30_8);
    } else {
        v2 = 0;
    }
    sub_1458c6750(0xc0000002, v2);
    return sub_1458c6750(0xc0000003, v2);
}
