#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14517e8b0.h"
#include "unsorted/1402b1570.h"
#include "unsorted/1403032c0.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/145211c60.h"

void sub_14517e8b0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_29;

    sub_144e52970(&local_29, 0);
    sub_14517e900(a1, a2, a3, a4);
    sub_144e52950(local_29);
    return;
}

void sub_14517e900(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 0x24cd0;
    if ((uint8_t)sub_145211da0(*(uint32_u *)(g_149eb2ed0 + v1)) != 0) {
        sub_1402b1570(g_149e8e210 + v1, a2, a3, a4); return;
    }
    return;
}
