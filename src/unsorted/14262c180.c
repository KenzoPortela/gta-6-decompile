#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14262c180.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140b7c840.h"
#include "unsorted/141c0a730.h"

uint64_t sub_14262c180(uint64_t a1, struct s_14262c180_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_14[4];

    v1 = a2->f0x10_32;
    v2 = sub_141c0ada0(v1);
    if ((uint8_t)v2 != 0) {
        v2 = sub_140b7cb40(v1);
        if ((uint8_t)v2 == 0) {
            v3 = (void *)a2->f0x8_64;
            v2 = VCALL(v3, 1)(v3, local_14);
        }
    }
    return v2;
}
