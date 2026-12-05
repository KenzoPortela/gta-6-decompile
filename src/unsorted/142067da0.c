#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142067da0.h"
#include "unsorted/1407637d0.h"
#include "unsorted/141985e70.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"

void sub_142067da0(struct s_142067da0_0 *a1, uint32_t a2)
{
    struct s_14542dfb0_0 *v1;
    void *v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (a1->f0x18_64 == 0) {
        return;
    }
    v1 = (struct s_14542dfb0_0 *)sub_1453b9a20(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            if (*(uint32_u *)(v2 + v4) == a2) {
                return;
            }
            v4 = v4 + 4;
        } while ((uint64_t)v3 << 2 != v4);
    }
    if (v3 == a1->f0x12_16) {
        sub_141985e70((void *)a1 + 8, (uint64_t)v3 + 16, v3);
        v5 = a1->f0x10_16;
        v2 = (void *)a1->f0x8_64;
        v6 = v5;
    } else {
        v5 = v3;
        v6 = v3;
    }
    a1->f0x10_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(v2 + (v6 << 2)) = a2;
    sub_1453b9a10(v1, a2, a1->f0x18_64); return;
}
