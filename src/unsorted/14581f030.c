#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1452af620.h"

void *sub_14581f030(uint32_t a1)
{
    struct s_14581f030_32 *v1;
    int32_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = (uint32_t)sub_1452afef0(v1, 0, a1);
    if (v2 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v3;
}
