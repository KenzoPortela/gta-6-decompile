#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c3cc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141bdca10.h"
#include "unsorted/141bdca20.h"
#include "unsorted/141bdcab0.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/142a2c580.h"

void sub_1458c3cc0(struct class_146310f80 *a1, struct s_1458c3cc0_1 *a2)
{
    uint32_t v1;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_141bdca10(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        sub_141bdca20(&local_34);
        if (v1 == local_34) {
            sub_142a2e4f0(a1, a2);
        }
    } else {
        sub_141bdcab0(a1, a2->f0x8_32);
    }
    return;
}
