#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141488840.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005420.h"
#include "unsorted/140051d40.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140e16580.h"
#include "unsorted/144c5ac90.h"
#include "unsorted/144d9f880.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

void class_146707380::vf13()
{
    uint32_t v1, v8;
    struct s_141488840_32 *v2;
    struct s_144c5bae0_1 *v3;
    void *v4;
    struct s_144d9f880_0 *v5;
    uint64_t v6;
    struct s_141488840_34 *v7;
    uint64_t local_40;
    uint8_t local_38[32];

    if ((this->f0x88_8 & 8) == 0) {
        return;
    }
    v1 = this->f0x9d4_32 & 0xffffffbf;
    this->f0x9d4_32 = v1;
    this->f0x9fc_32 = (uint32_t)sub_141488950(((struct class_1463cda20 *)(this->f0x48_64)), (uint8_t)v1);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v2 = (struct s_141488840_32 *)local_40;
    v2->f0x315_8 = 1;
    v3 = (struct s_144c5bae0_1 *)sub_144dd0bd0(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)(this->f0x8_64 + 216);
    if (v4 != NULL) {
        v5 = (struct s_144d9f880_0 *)VCALL(v4, 1)(v4);
        if ((uint8_t)sub_144d9f880(v5, ((void *)(*(uint64_u *)&g_146dd9ce0))) != 0) {
            v6 = sub_144c5bae0(this, v3);
            if (v6 != 0) {
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v8 = (uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                this->f0x9f8_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                *(ptr_u *)local_38 = &local_40;
                local_40 = (uint64_t)this;
                *(ptr_u *)&local_38[8] = (void *)sub_144c5bcb0;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_140242550(local_38);
            }
        }
    }
    return;
}

int32_t sub_141488950(struct s_145100c00_0 *a1, uint8_t a2)
{
    struct s_141488950_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t local_10;

    if ((a2 & 4) == 0) {
        return sub_1414889a0();
    }
    sub_145100c00(a1, &local_10);
    v1 = (struct s_141488950_32 *)local_10;
    v2 = (void *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140e16580(v2) != 0) {
            v3 = v1->f0x9fc_32;
            if (v3 != 0) {
                return v3;
            }
        }
    }
    return sub_1414889a0();
}

int32_t sub_1414889a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab440a4 + 1;
    *(uint32_u *)&g_14ab440a4 = v1;
    return v1;
}
