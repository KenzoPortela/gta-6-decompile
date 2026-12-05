#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141918200.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145538b80.h"

int32_t sub_141918200(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return 0;
    }
    return sub_145538b80(v1 + 288);
}
