#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d49290.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140613120.h"
#include "unsorted/1406251a0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453f7240.h"
#include "unsorted/1458bb450.h"

int32_t sub_141d49290(struct s_1453f7240_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_141d49290_33 *v2;
    uint32_t v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = (struct s_141d49290_33 *)sub_1453f7240(a1, a3);
    v3 = (a3 & 0xffffffffffffff00) | 1;
    if (v2 != NULL) {
        if ((uint8_t)sub_140625880(v2->f0x50_64, v2->f0x58_16, a2) != 0) {
            v3 = (uint32_t)sub_1458bb450(v2->f0x84_32);
        }
    }
    sub_144d9dab0(v1);
    return v3;
}
