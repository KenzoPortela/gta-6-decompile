#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d3e760.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140003730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1445d6250.h"
#include "unsorted/145e577e0.h"

void sub_144d3e760(uint64_t a1, struct s_144d3e760_1 *a2, struct s_144d3e760_2 *a3, struct s_1412c7770_0 *a4)
{
    struct s_144d3e760_32 *v1;
    struct s_144d3e760_33 *v2;
    struct s_144d3e760_35 *v3;
    uint32_t v4, v7;
    struct s_144d3e760_36 *v5;
    void *v6;
    uint64_t local_80;
    uint8_t local_78[52];

    v1 = (struct s_144d3e760_32 *)a2->f0x10_64;
    v2 = (struct s_144d3e760_33 *)a3->f0x10_64;
    if (*(uint32_u *)(v2->f0x28_64 + 144) == 10 || (a3->f0x0_32 & 0x1f) != 5) {
        v3 = (struct s_144d3e760_35 *)sub_140d3da50(((struct class_146634c98 *)(v1->f0x218_64)), ((void *)("function Function() {}")), 22, 0);
        *(ptr_u *)local_78 = v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        sub_1412c7770(a4, local_78);
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 != 1) {
            return;
        }
    } else {
        ((struct class_146639910 *)((struct class_146639910 *)local_78))->ctor_5(v2);
        v5 = (struct s_144d3e760_36 *)sub_140d3da50(((struct class_146634c98 *)(v1->f0x218_64)), ((void *)("[object Function-")), 17, 0);
        local_80 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        *(uint32_u *)&local_78[48] = (*(uint32_u *)&local_78[48] & 0xffffffe0) | 0x10;
        VCALL(local_78, 3)(local_78);
        v6 = *(ptr_u *)&local_78[40];
        sub_145e577e0(&local_80, v6, strlen(v6));
        sub_145e577e0(&local_80, ((void *)(&g_146786217)), 1);
        sub_1412c7770(a4, &local_80);
        v3 = (struct s_144d3e760_35 *)local_80;
        v7 = v3->f0x18_32;
        v3->f0x18_32 = v7 - 1;
        if (v7 != 1) {
            return;
        }
    }
    sub_140d0a190(v3, __noarg);
    return;
}
