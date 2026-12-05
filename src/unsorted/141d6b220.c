#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6b220.h"
#include "unsorted/140004b40.h"
#include "unsorted/14016d020.h"
#include "unsorted/141b37530.h"
#include "unsorted/141c9b050.h"
#include "unsorted/141db8120.h"
#include "unsorted/142af8300.h"
#include "unsorted/142af8450.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/145953540.h"

void sub_141d6b220(void)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v4, v6;
    bool v3;
    struct s_141db8120_0 *v5;
    uint8_t local_88[15];
    uint8_t local_79[89];

    if (*(uint8_t *)&g_147bd1c50 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e58218;
    *(ptr_u *)&g_147bd1bc8 = (void *)&g_147bd1b88;
    *(uint16_u *)&g_147bd1c50 = 0;
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    v3 = v2 == 0;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_147bd1bc8;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142af8300;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141c9b050(v1, 0x51ba3e9101b9fcb1, local_88);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    v5 = *(ptr_u *)&g_149e58218;
    if (!v3) {
        *(ptr_u *)v2 = (void *)&g_147bd1bc8;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142af8450;
    *(ptr_u *)&local_79[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    sub_141db8120(v5, 0x51ba3e9101b9fcb1, local_88);
    v6 = *(uint64_u *)&local_79[81];
    if (v6 != 0) {
        ((fn_t)v6)(v2);
    }
    return;
}
