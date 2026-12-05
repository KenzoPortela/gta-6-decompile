#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d19d90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140d5fa90.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1412c7770.h"
#include "unsorted/1445d6250.h"

void sub_144d19d90(struct s_144d19da0_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_140d5fa90_0 *a4)
{
    sub_144d19da0(a1, a2, a3, a4); return;
}

void sub_144d19da0(struct s_144d19da0_0 *a1, struct s_1412c7770_0 *a2, uint32_t a3, struct s_140d5fa90_0 *a4)
{
    uint64_t v1, v2;
    struct s_144d19da0_35 *v3;
    uint32_t v4;
    uint16_t local_7c;
    uint8_t local_78[8];
    uint8_t local_70[16];

    sub_1445d62e0(local_70, *(uint64_u *)&g_14abcc310);
    if (a3 != 0) {
        v1 = a3;
        do {
            sub_140d5fa90(a4, local_78, &local_7c);
            if (*(uint8_t *)local_78 != 1) {
                sub_1445d6390(*(uint64_u *)local_70);
                return;
            }
            sub_1445d63b0(local_70, local_7c);
            a4 = (void *)a4 + 32;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    v2 = *(uint64_u *)local_70;
    v3 = (struct s_144d19da0_35 *)sub_140ea9560(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), v2 != 0 ? v2 : (uint64_t)&g_14678d1bb, *(uint64_u *)&local_70[8]);
    *(ptr_u *)local_78 = v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    sub_1412c7770(a2, local_78);
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        sub_1445d6390(*(uint64_u *)local_70);
        return;
    }
    sub_140d0a190(v3, __noarg);
    sub_1445d6390(*(uint64_u *)local_70);
    return;
}
