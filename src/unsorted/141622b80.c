#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141622b80.h"
#include "unsorted/14002fb50.h"
#include "unsorted/141045560.h"
#include "unsorted/1410455f0.h"

void sub_141622b80(void *a1, uint16_t a2)
{
    struct s_141622ba0_0 *v1;

    v1 = (struct s_141622ba0_0 *)sub_141045590(a1, a2);
    if (v1 != NULL) {
        sub_141622ba0(v1); return;
    }
    return;
}

int8_t sub_141622ba0(struct s_141622ba0_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x131e_8;
    a1->f0x131e_8 = v1 & 0xf7;
    v2 = ((uint8_t)sub_1410455f0(a1) ^ 1) << 5;
    a1->f0x131e_8 = (v1 & 0xd7) | v2;
    return v2;
}
