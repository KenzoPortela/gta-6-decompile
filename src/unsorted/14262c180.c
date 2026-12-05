#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14262c180.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140b7c840.h"
#include "unsorted/141c0a730.h"

void sub_14262c180(uint64_t a1, struct s_14262c180_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_14[4];

    v1 = a2->f0x10_32;
    if ((uint8_t)sub_141c0ada0(v1) != 0) {
        if ((uint8_t)sub_140b7cb40(v1) == 0) {
            v2 = (void *)a2->f0x8_64;
            VCALL(v2, 1)(v2, local_14);
        }
    }
    return;
}
