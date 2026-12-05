#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414bd820.h"
#include "unsorted/140004b40.h"
#include "unsorted/140060340.h"
#include "unsorted/140070440.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140388080.h"
#include "unsorted/140450900.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1457647d0.h"

int32_t sub_1414bd820(void *a1)
{
    uint64_t v1;

    v1 = sub_1414bd850(*(uint32_u *)a1);
    if ((uint8_t)v1 == 0) {
        v1 = sub_1414bd860(*(uint64_u *)&g_14a02d008);
        *(uint32_u *)a1 = v1;
    }
    return v1;
}

int8_t sub_1414bd850(uint32_t a1)
{
    return a1 < 0xfffffffe;
}

int32_t sub_1414bd860(struct s_1414bd860_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = a1->f0x38_32 + 1;
    a1->f0x38_32 = v2;
    v3 = v2;
    v4 = 0xfffffffe;
    for (;;) {
        if (v3 != 0) {
            if ((uint8_t)sub_1414bd8d0(a1, v3) == 0) break;
        }
        v5 = a1->f0x38_32 + 1;
        a1->f0x38_32 = v5;
        if (v4 == 1) {
            v3 = v5;
            break;
        }
        v3 = v5;
        v4 = v4 - 1;
    }
    sub_1414bd8e0(a1, v3);
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_1414bd8d0(struct s_140450980_0 *a1, uint32_t a2)
{
    uint64_t rax;

    if (a2 > 2) {
        return sub_140450980(a1, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_1414bd8e0(struct s_1414bd8e0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x1c_32;
    if (v1 == a1->f0x18_32) {
        sub_1457647d0((void *)a1 + 24, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x1c_32;
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return;
}
