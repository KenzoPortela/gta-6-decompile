#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd6220.h"
#include "unsorted/140080df0.h"
#include "unsorted/14013d990.h"

void sub_141cd6220(struct s_141cd6220_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        local_4c = *(uint32_u *)(a1->f0x20_64 + (v2 << 2));
        sub_14013dc10((void *)a1 + 72, local_48, &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4) = v2;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
