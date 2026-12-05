#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447b0c0.h"
#include "unsorted/140030e90.h"
#include "unsorted/140066af0.h"
#include "unsorted/141079700.h"
#include "unsorted/142b21d30.h"

int32_t sub_14447b0c0(uint32_t a1, struct s_14447b0c0_1 *a2)
{
    uint64_t v1;
    struct s_14447b0c0_32 *v2;
    uint8_t local_28[17];

    *(uint64_u *)&local_28[8] = 0;
    v1 = sub_142b241f0(a1, local_28);
    if ((uint8_t)v1 != 0) {
        v2 = *(ptr_u *)local_28;
        if (v2 != NULL) {
            sub_141079700(a2, v2->f0x20_64, v2->f0x28_64);
            v1 = (uint32_t)v1;
        }
        a2->f0x10_64 = *(uint64_u *)&local_28[8];
        a2->f0x18_8 = *(uint8_t *)&local_28[16];
    }
    return v1;
}
