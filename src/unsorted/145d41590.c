#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d41590.h"
#include "unsorted/1407926a0.h"

float sub_145d41590(void *a1)
{
    sub_140792c10(a1 + 16, 0);
    *(uint64_u *)(a1 + 2160) = 0x3f800000;
    *(uint64_u *)(a1 + 2168) = 0;
    *(uint64_u *)(a1 + 2176) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 2184) = 0;
    *(uint64_u *)(a1 + 2192) = 0;
    *(uint64_u *)(a1 + 2200) = 0x3f800000;
    return 1.0f;
}
