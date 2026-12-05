#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212fee0.h"
#include "unsorted/1401bbfd0.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/1412ec740.h"
#include "unsorted/14156f0b0.h"

int8_t sub_14212fee0(struct class_146697800 *a1)
{
    uint8_t v1;
    struct s_14212fee0_33 *v2;
    void *v3;
    uint64_t v4;
    struct s_14212fee0_34 *v5;

    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || (a1->f0xf7a_8 & 2) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14212fee0_33 *)a1->f0xf40_64;
        v3 = (void *)v2 + 560;
        v4 = sub_1415707e0(v3, v2->f0x78c_32);
        v5 = (struct s_14212fee0_34 *)sub_1412eed00(v3, (uint32_t)v4);
        v1 = v5->f0xe5_8 & 1;
    }
    return v1;
}
