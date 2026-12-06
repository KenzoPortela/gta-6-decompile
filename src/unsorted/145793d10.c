#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145793d10.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140b9df60.h"
#include "unsorted/14121f370.h"
#include "unsorted/141643350.h"
#include "unsorted/141abd610.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ecf830.h"

void sub_145793d10(struct class_146330ab0 *a1)
{
    struct s_145793d10_32 *v1;
    uint32_t v2, v5;
    struct s_145793d10_33 *v3;
    void *v4;
    struct s_144e4e3b0_3 *v6;

    sub_144ecf9d0(a1);
    v1 = (struct s_145793d10_32 *)a1->f0x238_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0x10_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab73ae8;
        v4 = (void *)v3->f0x28_64;
        v5 = (uint32_t)sub_141abd610(v3->f0x20_32, v4, v2);
        if (v5 != -1) {
            v6 = (struct s_144e4e3b0_3 *)sub_1403854c0(v4 + (uint64_t)(v5 >> 4) * 272 + ((v5 & 0xf) << 4) + 20, (void *)v1 + 20);
            if (v6 != NULL) {
                sub_14025cea0(a1->f0x2b0_64, 0xdacb852, 0);
                sub_14025cea0(a1->f0x2b0_64, 0xb4394ea6, 0);
                sub_14025cea0(a1->f0x2b0_64, 0xd7f2603, 0);
                sub_140210930(a1->f0x2b0_64, 0x9445aaa2, 1);
                sub_140b9df60(a1->f0x2b0_64, 0x7ff7e5e2, v6);
                sub_14042fa70(a1->f0x2b0_64, 0xd17bc2a4, 0.25f);
                sub_1402f0750(a1->f0x2b0_64, 0x4f58a5b8);
            }
        }
    }
    sub_144ecf9b0(); return;
}
