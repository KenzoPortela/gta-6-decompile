#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142eb5570.h"
#include "unsorted/140001000.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b48a70.h"
#include "unsorted/140bfe220.h"
#include "unsorted/1415a4f20.h"
#include "unsorted/142eb5500.h"
#include "unsorted/142eb5650.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/1455db8cc.h"

void class_146397520::vf4(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_142eb7eb0_0 *v1;
    uint32_t v2;
    struct s_1415a4f20_0 *v3;
    uint128_t local_208;
    uint8_t local_1f8[488];

    v1 = (struct s_142eb7eb0_0 *)sub_1404dd470(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140b49290(v1, this->f0x18_32, &g_14abb6900, 0xa1212100, *(uint32_u *)&g_1498f70b0) != 0) {
        v2 = a7;
        v3 = (struct s_1415a4f20_0 *)a5;
        local_208 = *(uint128_t *)&g_14abb6900;
        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_1f8))->ctor_2(this->f0x18_32, this->f0x1c_32, v2, ((uint64_t)(&local_208)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1415a4f20(v3, ((struct s_1408f87b0_0 *)(local_1f8)), 0);
        ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_1f8))->dtor();
    }
    return;
}
