#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14580bb30.h"
#include "unsorted/140064f50.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/141a339b0.h"
#include "unsorted/141b764c0.h"
#include "unsorted/1455db8cc.h"

struct class_14639fcd0 *sub_14580bb30(struct class_14639fcd0 *a1, struct s_14580bb30_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_141a339b0(a1);
        a1->vt = (void *)sub_14580bb70(a2->f0x0_64);
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_64 = a2->f0x10_64;
    }
    return a1;
}

uint64_t sub_14580bb70(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = 0;
    if (a1 != 0) {
        sub_1455dcb38();
        v1 = local_10;
    } else {
        v1 = 0;
    }
    return v1;
}
