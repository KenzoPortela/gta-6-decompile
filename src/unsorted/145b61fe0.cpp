#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b61fe0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407cd470.h"
#include "unsorted/140ee2010.h"
#include "unsorted/14184ce10.h"
#include "unsorted/14184cea0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"

void sub_145b61fe0(struct s_145b61fe0_0 *a1)
{
    struct s_145b61fe0_32 *v1;
    uint64_t v2;

    v1 = (struct s_145b61fe0_32 *)a1->f0x0_64;
    v2 = ((uint64_t)(sub_145b62010(v1->f0x0_64, v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

void *sub_145b62010(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[16];
    uint64_t local_18;

    *(uint64_u *)local_28 = a1;
    *(uint64_u *)&local_28[8] = a2;
    sub_1407cd470(&local_18, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7d8)));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        ((struct class_146550380 *)((struct class_146550380 *)8))->ctor_2(local_28, 2);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146550380 *)((struct class_146550380 *)((uint64_t)v1 + 8)))->ctor_2(local_28, 2);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}
