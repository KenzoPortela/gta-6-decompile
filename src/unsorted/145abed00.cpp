#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abed00.h"
#include "unsorted/14019a000.h"
#include "unsorted/141af34f0.h"
#include "unsorted/141d290d0.h"
#include "unsorted/144d9a260.h"

void sub_145abed00(struct s_145abed00_0 *a1)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    ((struct class_1463a3880 *)((struct class_1463a3880 *)&local_38))->ctor(a1, ((struct s_140040120_33 *)(((char *)((void *)a1)) + 8)));
    sub_141af34f0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 96)), ((struct s_140040120_33 *)(local_30)));
    a1->f0x70_32 = *(uint32_u *)&local_30[16];
    a1->f0x78_64 = *(uint64_u *)&local_30[24];
    local_38 = (uint64_t)&g_1461ae0e0;
    if (*(uint16_u *)&local_30[10] != 0) {
        v1 = *(uint64_u *)local_30;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}
