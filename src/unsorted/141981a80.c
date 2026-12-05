#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141981a80.h"
#include "unsorted/140001000.h"
#include "unsorted/1408ec6a0.h"

int32_t sub_141981a80(struct class_1466a92e0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x298_32 == a2) {
        v1 = a2;
    } else {
        sub_141981ac0(a1);
        v1 = a1->f0x298_32;
    }
    a1->f0x29c_32 = v1;
    a1->f0x298_32 = a2;
    return v1;
}

void sub_141981ac0(struct class_1466a92e0 *a1)
{
    a1->f0x2a4_32 = *(uint32_u *)&g_14abbef40;
    return;
}
