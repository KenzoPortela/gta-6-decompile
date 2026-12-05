#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb3080.h"
#include "unsorted/140040120.h"
#include "unsorted/1404f3640.h"
#include "unsorted/143909240.h"
#include "unsorted/14390b200.h"

int32_t sub_143eb3080(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143eb3080_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_149dc5d20;
    v2 = (void *)sub_143909240(v1->f0x0_64, v1->f0x8_16, a1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    return sub_14390b200(v2, a2, a3);
}
