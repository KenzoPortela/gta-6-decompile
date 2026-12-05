#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143729cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/143729c40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ed0b20.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1451d0260.h"
#include "unsorted/145311f50.h"

int32_t class_1464f1b30::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_143729cd0_32 *v1;
    struct s_1451d0260_0 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    struct s_143729cd0_33 *v6;
    struct s_143729cd0_34 *v7;

    v1 = (struct s_143729cd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451d0260_0 *)sub_145311f50(v1->f0x9c_32);
    v3 = *(uint64_u *)&g_14ab56e38;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (((v3 == 0) | (v2 == NULL)) != 0) {
        return v4;
    }
    v5 = ((uint64_t)(sub_1451d0260(v2, ((void *)(v3)))));
    if (v5 == 0) {
        return v4;
    }
    v6 = ((struct s_140006c10_32 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return v4;
    }
    v7 = (struct s_143729cd0_34 *)sub_144ed0b20(v6->f0xc_32);
    if (v7 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_144fd5390(v7->f0x50_32) == 0) {
        return v4;
    }
    return 0;
}
