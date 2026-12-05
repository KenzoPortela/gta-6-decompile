#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142213b00.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/142213a00.h"
#include "unsorted/142213a50.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142213b00(struct s_142213b00_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64;
    a1->f0x18_64 = 0;
    return v1;
}

uint64_t sub_142213b10(struct s_142213b10_0 *a1, uint64_t a2)
{
    if (a1->f0x10_64 != 0) {
        if (a1->f0x28_64 == 0) {
            a1->f0x28_64 = a2;
            return sub_1455ddd30();
        }
    }
    return 0x80004005;
}

uint64_t sub_142213b40(struct s_142213b40_0 *a1)
{
    struct s_142213b40_32 *v1;
    uint64_t v2;

    v1 = (struct s_142213b40_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            return ((fn_t)v2)(v1);
        }
    }
    return 0;
}

void sub_142213b60(struct s_142213b60_0 *a1)
{
    struct s_142213b60_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142213b60_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = sub_142213bc0(v1, 0);
    if (a1->f0x10_64 != 0) {
        sub_142213b00(a1);
        if ((uint32_t)v3 == 0x8000000a || v2 != 0) {
            sub_1455ddcd4(a1->f0x10_64);
            sub_142213bc0(a1->f0x10_64, 1); return;
        }
    }
    return;
}

uint64_t sub_142213bc0(void *a1, uint64_t a2)
{
    if (a1 != NULL) {
        return sub_1455dcac0();
    }
    return 0x80004005;
}
