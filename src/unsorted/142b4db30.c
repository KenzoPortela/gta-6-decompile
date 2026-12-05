#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b4db30.h"
#include "unsorted/140007210.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013b010.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"

void sub_142b4db30(void *a1)
{
    uint32_t v1;
    struct s_142b4db30_33 *v2;
    struct s_142b4db30_34 *v3;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = (struct s_142b4db30_33 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
            return;
        }
    }
    v3 = (struct s_142b4db30_34 *)sub_144e63d10(v1);
    if (v3 == NULL) {
        return;
    }
    sub_1415a7a10(v3->f0x8_64, &g_14ab440c8); return;
}
