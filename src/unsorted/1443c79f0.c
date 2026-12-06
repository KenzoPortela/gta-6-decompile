#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c79f0.h"
#include "unsorted/140ca4f10.h"

uint64_t sub_1443c79f0(void)
{
    uint64_t v1, v2;

    v1 = 0x11890;
    for (;;) {
        *(uint64_u *)(g_149c4f1a0 + v1) = 32;
        *(uint64_u *)(g_149c4f178 + v1) = 8;
        v2 = v1 - 376;
        if (v1 != 8) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v2;
}
