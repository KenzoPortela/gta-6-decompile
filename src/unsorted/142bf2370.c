#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf2370.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140a61320.h"
#include "unsorted/140b952b0.h"

void sub_142bf2370(struct s_142bf2370_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140a61320_0 *v4;
    struct s_1405f0b70_0 *v5;

    if ((int32_t)a1->f0x14_32 < 1) {
        *(uint32_u *)a2 = 0;
    } else {
        v1 = (void *)sub_140b961d0(a1->f0x0_32);
        *(uint32_u *)a2 = 0;
        if (v1 == NULL) {
            return;
        }
        v2 = VCALL(v1, 81)(v1);
        v3 = *(ptr_u *)v1;
        if ((uint8_t)v2 != 0) {
            v4 = (struct s_140a61320_0 *)VTCALL(v3, 21)(v1);
            sub_140a61320(v4, a1->f0x14_32, a2); return;
        }
        v5 = (struct s_1405f0b70_0 *)VTCALL(v3, 82)(v1);
        if (v5 != NULL) {
            sub_1405f0b70(v5, a1->f0x14_32, a2); return;
        }
    }
    return;
}
