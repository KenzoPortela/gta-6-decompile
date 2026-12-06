#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14212a9b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bc70.h"
#include "unsorted/144df0170.h"
#include "unsorted/144df2420.h"

void sub_14212a9b0(struct s_14001bc70_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144df8cc0(*(uint64_u *)(sub_144dfd5e0(a1) + 16), a2, 22) != 0) {
        sub_144df0170(a1, 0, 22);
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 601) == 1) {
            if ((uint8_t)sub_144df8330(a1, 1) != 0) {
                sub_14001bc70(a1, 1); return;
            }
        }
    }
    return;
}
