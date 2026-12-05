#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fed8a0.h"
#include "unsorted/140132370.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1409f3640.h"
#include "unsorted/1412ea550.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/141cdd500.h"

int8_t sub_141fed8a0(struct class_1463b57f0 *a1)
{
    struct s_141fed8a0_32 *v1;
    struct s_141fed8a0_33 *v2;
    struct s_141fed8a0_34 *v3;
    uint64_t local_20;
    uint64_t local_18;

    sub_1412ea550(a1, &local_18, &local_20);
    v1 = (struct s_141fed8a0_32 *)local_18;
    if (v1 != NULL && (int8_t)v1->f0x100_8 < 0) {
        return 0;
    }
    v2 = (struct s_141fed8a0_33 *)local_20;
    if (v2 == NULL || (int8_t)v2->f0x145_8 >= 0) {
        v3 = (struct s_141fed8a0_34 *)sub_1412eaae0(a1->f0x80_64);
        if (v3 == NULL || (v3->f0x152_8 & 0x40) == 0) {
            return 1;
        }
    }
    return 0;
}
