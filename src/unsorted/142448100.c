#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142448100.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140162d80.h"
#include "unsorted/140661a20.h"
#include "unsorted/140fdb110.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"

void sub_142448100(struct s_142448100_0 *a1)
{
    struct s_142448100_33 *v1;
    void *v2;
    struct s_145501700_0 *v3;

    v1 = (struct s_142448100_33 *)sub_140fdb9a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v2 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_1453df200(*(uint8_t *)(v2 + 48)) != 0) {
        v3 = *(ptr_u *)&g_149fd6820;
        if (v3 != NULL) {
            sub_145501700(v3, v2, 0.0, 1);
        }
    }
    *(uint32_u *)a1->f0x0_64 = 0x1ffff;
    *(uint8_t *)a1->f0x8_64 = 1;
    return;
}
