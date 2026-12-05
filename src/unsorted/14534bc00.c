#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534bc00.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/140440e30.h"
#include "unsorted/14062b8c0.h"
#include "unsorted/14062b950.h"
#include "unsorted/14130dc70.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/1423cfcd0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/14534bd30.h"
#include "unsorted/14534bd60.h"

void sub_14534bc00(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint8_t local_30[4];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14ab42e88) {
        sub_14534bd60(a1, &local_1c);
        sub_14130dc70(*(uint64_u *)&g_14ab42f40, local_30, local_1c);
        v1 = (uint64_t)local_30;
    } else if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e7d0) {
        sub_14534bd60(a1, &local_20);
        sub_14062b950(local_30, local_20);
        v1 = (uint64_t)local_30;
    } else if (sub_14534bd30(*(uint32_u *)a1) != (uint64_t)&g_14a92e8a0) {
        if (sub_14534bd30(*(uint32_u *)a1) != (uint64_t)&g_14a92e700) {
            v2 = 0xfffffff;
            *(uint32_u *)a2 = v2;
            return;
        }
        sub_14534bd60(a1, &local_28);
        sub_1423cfcd0(local_30, local_28);
        v1 = (uint64_t)local_30;
    } else {
        sub_14534bd60(a1, &local_24);
        sub_14062b8c0(local_30, local_24);
        v1 = (uint64_t)local_30;
    }
    v3 = *(uint32_u *)v1;
    if ((~v3 & 0x3fffff) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_2c, v3);
        v2 = local_2c;
    } else {
        v2 = 0xfffffff;
    }
    *(uint32_u *)a2 = v2;
    return;
}
