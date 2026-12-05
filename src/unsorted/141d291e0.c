#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d291e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140a54d90.h"
#include "unsorted/140b82ce0.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"

void sub_141d291e0(struct s_1409ea7e0_0 *a1)
{
    void *v1;
    struct s_141d291e0_32 *v2;
    uint64_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141d291e0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 != NULL) {
        v3 = VCALL(&v2->f0x8_64, 7)((void *)v2 + 8);
        if (v3 == sub_140a54d90()) {
            sub_140b82db0(a1);
            sub_1409ea7e0(a1); return;
        }
    }
    return;
}
