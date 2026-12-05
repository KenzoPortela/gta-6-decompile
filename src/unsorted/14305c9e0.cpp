#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305c9e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14040ae40.h"
#include "unsorted/140af8330.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141773b30.h"
#include "unsorted/144ecf830.h"

void sub_14305c9e0(struct class_1463bf710 *a1)
{
    uint32_t v1;
    uint8_t local_228[188];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (!((v1 >> 17) & 1)) {
        *(uint32_u *)&local_228[184] = v1 | 0x20000;
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    sub_144ecf9b0();
    return;
}
