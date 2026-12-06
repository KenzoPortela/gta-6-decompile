#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c14d40.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140450a80.h"
#include "unsorted/14186c070.h"
#include "unsorted/1422d3120.h"
#include "unsorted/144c1def0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_144c14d40(struct s_144c14d40_0 *a1)
{
    struct s_144c14d40_32 *v1;
    struct s_144c14d40_33 *v2;
    struct s_14186c090_0 *v3;
    void *v4;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x29e1a3b35f02de41;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c14d40_32 *)a1->f0x0_64;
    v2 = (struct s_144c14d40_33 *)v1->f0x0_64;
    v3 = (struct s_14186c090_0 *)v1->f0x8_64;
    if (v2 == NULL) {
        v4 = NULL;
    } else if ((v2->f0x14_8 & 4) == 0) {
        v4 = (void *)v2 + 40;
    } else {
        v4 = (void *)v2->f0x28_64;
    }
    sub_144c1def0(v4, v3);
    return sub_144d9dab0(&g_14aad44e0);
}
