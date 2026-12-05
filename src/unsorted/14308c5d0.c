#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14308c5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140551300.h"

void sub_14308c5d0(void *a1, uint16_t a2)
{
    struct s_14308c5d0_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v4, v5, v6;
    void *v7;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab83d70;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_14308c640;
        v4 = v3 & 0x1ffff;
        v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v3 ^ v5) > 0x1ffff || (v6 = v1->f0x30_32, (v5 & v6) != v6)) goto continue_14308c640;
        v7 = (void *)v1->f0x0_64;
        if (v7 != NULL) {
            v8 = (uint64_t)v7 + v4 * v1->f0x8_32 + 520;
            *(uint64_u *)v8 = (*(uint64_u *)v8 & 0xffffffffffffff9f) | 0x20;
        }
    continue_14308c640:
        v2 = v2 + 4;
    } while ((uint32_t)a2 << 2 != v2);
    return;
}
