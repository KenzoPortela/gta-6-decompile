#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c79f0.h"
#include "unsorted/140ca4f10.h"

void sub_1443c79f0(void)
{
    uint64_t v1;

    v1 = 0x11890;
    do {
        *(uint64_u *)(g_149c4f1a0 + v1) = 32;
        *(uint64_u *)(g_149c4f178 + v1) = 8;
        v1 = v1 - 376;
    } while (v1 != -368);
    return;
}
