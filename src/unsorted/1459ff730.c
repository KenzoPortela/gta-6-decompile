#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ff730.h"
#include "unsorted/141994070.h"
#include "unsorted/141cc29d0.h"

int32_t sub_1459ff730(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1459ff760();
    sub_141cc29d0(a1, (uint32_t)v1, 1, 0);
    return v1;
}

int32_t sub_1459ff760(void)
{
    uint32_t local_c;

    local_c = 0;
    sub_141994070(&local_c, 4);
    return local_c & 0x7fffffff;
}
