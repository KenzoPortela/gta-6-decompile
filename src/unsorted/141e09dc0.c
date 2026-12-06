#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e09dc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14016d020.h"
#include "unsorted/14042cc40.h"
#include "unsorted/140502de0.h"
#include "unsorted/1405389d0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140a1c210.h"
#include "unsorted/140a335f0.h"
#include "unsorted/141b0bc20.h"
#include "unsorted/141b37530.h"
#include "unsorted/141c9b050.h"
#include "unsorted/141db8120.h"
#include "unsorted/141dc3b60.h"
#include "unsorted/142231bb0.h"
#include "unsorted/14439e780.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/145220e00.h"
#include "unsorted/145a68b20.h"
#include "unsorted/145a99bd0.h"
#include "unsorted/145bbd7c0.h"
#include "unsorted/145c90720.h"
#include "unsorted/145ea6ea0.h"
#include "unsorted/145ea6eb0.h"

uint64_t sub_141e09dc0(uint32_t a1)
{
    struct s_141c9b050_0 *v1;
    uint64_t v2, v3, v5;
    struct s_141db8120_0 *v4;
    uint8_t local_90[15];
    uint8_t local_81[89];

    sub_140004b40(&g_147451410);
    if (a1 == 32) {
        sub_145ea6eb0();
        sub_140a335f0(1);
        sub_145a9a190();
    } else if (a1 == 2) {
        sub_1443a0ec0();
        sub_140a1c260();
        *(uint32_u *)&g_146dd5858 = 0xffffffff;
        sub_145ea6ea0(&g_14a9e7c70, 0);
        sub_140538a40(&g_14a9e7c70, 0);
        sub_145ea6ea0(&g_14a9e7f78, 1);
        sub_140538a40(&g_14a9e7f78, 1);
        sub_145ea6ea0(&g_14a9e8280, 2);
        sub_140538a40(&g_14a9e8280, 2);
        sub_145ea6ea0(&g_14a9e8588, 3);
        sub_140538a40(&g_14a9e8588, 3);
        sub_140538a40(&g_147451430, 3);
        sub_140538a40(&g_14ab6cc88, 3);
        sub_145a68b20();
        *(uint64_u *)&g_147451798 = 0;
        *(ptr_u *)&g_1474517a0 = (void *)sub_142234450;
        sub_141b0bc20(&g_147451798);
        sub_144e4ba80();
        sub_144e4ba80();
        v1 = *(ptr_u *)&g_149e58218;
        v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
        *(ptr_u *)v2 = (void *)sub_141dc3b60;
        *(ptr_u *)&local_81[65] = (void *)sub_145bbd7c0;
        *(ptr_u *)&local_81[73] = (void *)sub_145220e00;
        *(uint64_u *)&local_81[81] = 0;
        sub_141c9b050(v1, 0x237ca821ca0c0bf1, local_90);
        v3 = *(uint64_u *)&local_81[81];
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        v4 = *(ptr_u *)&g_149e58218;
        *(ptr_u *)v2 = (void *)sub_142234490;
        *(ptr_u *)&local_81[65] = (void *)sub_14095eb60;
        *(ptr_u *)&local_81[73] = (void *)sub_145220e00;
        *(uint64_u *)&local_81[81] = 0;
        sub_141db8120(v4, 0x237ca821ca0c0bf1, local_90);
        v5 = *(uint64_u *)&local_81[81];
        if (v5 != 0) {
            ((fn_t)v5)(v2);
        }
    }
    sub_145c90720(&g_14ab778d0, a1);
    sub_145c90720(&g_14ab7b190, a1);
    return sub_144d9dab0(&g_147451410);
}
