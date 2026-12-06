#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c043e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140127220.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140358c00.h"
#include "unsorted/141068dd0.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/142437670.h"
#include "unsorted/142462d30.h"
#include "unsorted/1451ad1b0.h"

void sub_144c043e0(void)
{
    struct s_1402eb370_0 *v1;
    struct s_1451ad1b0_0 *v2;
    uint64_t v3;
    uint8_t local_260[592];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1451ad1b0_0 *)sub_1402eb370(v1, 0);
    if (v2 != NULL) {
        if ((uint8_t)sub_1451ad1b0(v2) != 0) {
            v3 = sub_1410a9b10(v1);
            sub_14246a1a0(local_260, (uint32_t)v3, v1);
            sub_140365c60(local_260);
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
            return;
        }
    }
    sub_142437860(1, 0, 0xffffffff); return;
}
