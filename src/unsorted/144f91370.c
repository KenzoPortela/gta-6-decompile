#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f91370.h"
#include "unsorted/1404b0340.h"
#include "unsorted/141c75330.h"
#include "unsorted/142bc2aa0.h"
#include "unsorted/142be1260.h"

void *sub_144f91370(struct class_14633c280 *a1)
{
    sub_144f91390(a1);
    return (void *)a1->f0xd0_64;
}

void sub_144f91390(struct class_14633c280 *a1)
{
    uint32_t v1, v2;
    uint8_t local_28[16];

    if (*(uint8_t *)&g_147c18258 == 0) {
        v1 = *(uint32_u *)&g_149251cf0;
        if (a1->f0xd0_64 == 0 || a1->f0xcc_32 != v1) {
            a1->f0xcc_32 = v1;
            sub_142be1260((void *)a1 + 232, local_28, (void *)a1 + 204);
            v2 = *(uint32_u *)&local_28[12];
            a1->f0xd0_64 = ((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + *(uint64_u *)local_28) + 20;
        }
    }
    return;
}
