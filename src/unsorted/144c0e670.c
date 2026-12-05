#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0e670.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

void sub_144c0e670(void)
{
    uint64_t v1;
    uint32_t local_c;

    sub_144f61e80(&local_c);
    v1 = sub_144f61f30(local_c) + 944;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    return;
}
