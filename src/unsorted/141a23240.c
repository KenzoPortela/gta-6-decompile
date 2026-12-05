#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a23240.h"
#include "unsorted/1400058e0.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/1406cb9d0.h"
#include "unsorted/140a357a0.h"
#include "unsorted/144d9a260.h"

void sub_141a23240(struct s_141a23240_0 *a1)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14a95dde8;
    v2 = v1 + 1;
    *(uint32_u *)&g_14a95dde8 = v2;
    if (!((v1 == -1) | ((v2 < 0) ^ add_overflow_s32(v1, 1)))) {
        sub_1402a1be0(*(uint64_u *)&g_14a95ddf0, 1);
        *(uint32_u *)&g_14a95ddec = *(uint32_u *)&g_14a95ddec - 1;
    }
    if ((a1->f0x20bac_8 & 2) != 0) {
        return;
    }
    sub_1406cc2a0((void *)a1 + 0x20b50);
    if (a1->f0x1250_16 != 0) {
        v3 = (void *)a1 + 4042;
        v4 = 0;
        for (;;) {
            sub_141a232d0(*(uint64_u *)(v3 - 146), *(uint8_t *)v3);
            v4 = v4 + 1;
            if (v4 >= a1->f0x1250_16) break;
            v3 = v3 + 392;
        }
    }
    return;
}

void sub_141a232d0(uint64_t a1, uint8_t a2)
{
    if ((a2 & 1) == 0 || a1 == 0) {
        return;
    }
    sub_144d9c130(a1); return;
}
