#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d300d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140df0230.h"
#include "unsorted/144d30050.h"

void *sub_144d300d0(void *a1, struct s_144d300d0_1 *a2)
{
    void *v1;
    struct class_1467302b0 *v2;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467302b0 *)VCALL(v1, 10)(v1, 224, 0);
    if (v2 != NULL) {
        ((struct class_1467302b0 *)(v2))->ctor(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    return a1;
}

struct class_1467302b0 *class_1467302b0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_1467301a0)));
    this->vt = ((struct class_1467302b0_vtbl *)((void *)&g_1467302b0));
    this->f0xd8_64 = 0;
    this->f0x90_32 = 16;
    return this;
}
