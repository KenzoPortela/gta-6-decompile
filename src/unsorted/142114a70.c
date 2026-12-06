#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142114a70.h"
#include "unsorted/140006c10.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140468ae0.h"
#include "unsorted/1406edf20.h"
#include "unsorted/145386ce0.h"

void *sub_142114a70(struct s_140468ae0_0 *a1, struct s_142114a70_1 *a2)
{
    void *v1;

    v1 = (void *)sub_145386ce0(*(uint64_u *)&g_149e48b38, a1, a2);
    if (*(uint8_t *)v1 == 1) {
        a2->f0xc_32 = *(uint32_u *)(sub_140468ae0(a1, 0x978a90cc) + 4);
        return sub_1406edf20(a2, 1000.0f, 2);
    }
    return v1;
}
