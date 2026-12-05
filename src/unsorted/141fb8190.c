#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb8190.h"
#include "unsorted/140dd2f70.h"
#include "unsorted/144e52860.h"

void sub_141fb8190(uint64_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e52860(v1) != 0) {
        sub_140dd3000(v1, 22); return;
    }
    return;
}
