#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141804d20.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d200.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/14032f930.h"

struct s_141804d20_16 *sub_141804d20(struct s_141804d20_0 *a1)
{
    uint32_t v1;
    struct s_141804d20_16 *v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if (*(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 19) << 1)) != 0xffff) {
        v2 = *(ptr_u *)&g_14abbe000;
        if (v2->f0x130_64 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 152);
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
