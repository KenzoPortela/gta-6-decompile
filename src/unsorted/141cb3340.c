#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb3340.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1406130f0.h"
#include "unsorted/140613120.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06c0.h"

int32_t sub_141cb3340(struct s_140613120_0 *a1, struct s_141cb3340_1 *a2)
{
    void *v1;
    struct s_141cb3340_33 *v2;
    uint32_t v3;

    if ((uint8_t)sub_1406130f0(a2->f0x9c_32, 1) != 0) {
        return 0xffffffff;
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1, 1);
    v2 = (struct s_141cb3340_33 *)sub_140613120(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_144dc06c0(v2->f0x58_32);
    }
    sub_144d9dab0(v1);
    return v3;
}
