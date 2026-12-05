#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14296bb30.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14503f300.h"

uint64_t sub_14296bb30(uint64_t a1)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144eb3780(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            return sub_14503f300(v2 + 64, 0);
        }
    }
    return 0;
}
