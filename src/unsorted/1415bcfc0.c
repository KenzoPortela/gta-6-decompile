#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415bcfc0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c3e00.h"

int8_t sub_1415bcfc0(struct s_1415bcfc0_0 *a1, struct s_1415bcfc0_1 *a2)
{
    struct s_1415bcfc0_32 *v1;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = (struct s_1415bcfc0_32 *)VCALL(a1, 15)(a1, a1->f0x18_32);
        if (v1 != NULL) {
            return v1->f0x18_64 == (uint64_t)a2;
        }
    }
    return 0;
}
