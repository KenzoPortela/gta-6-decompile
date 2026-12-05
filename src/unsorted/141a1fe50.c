#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a1fe50.h"
#include "unsorted/140001000.h"
#include "unsorted/140330020.h"
#include "unsorted/1404a4f30.h"
#include "unsorted/140676490.h"
#include "unsorted/141a1fec0.h"
#include "unsorted/1437706a0.h"
#include "unsorted/144ec8bd0.h"

void sub_141a1fe50(struct s_141a1fe50_0 *a1, uint8_t a2)
{
    struct s_1404a4f30_0 *v1;

    v1 = (struct s_1404a4f30_0 *)sub_141a1fec0(a1->f0x9c_32);
    if (a2 != 255) {
        if ((uint32_t)sub_143770870(*(uint64_u *)(a1->f0x20_64 + 320)) > a2) {
            sub_1404a4f30(v1, a2);
            sub_140676490(*(uint64_u *)(sub_144ec8c40(a1->f0x9c_32) + 8)); return;
        }
    }
    return;
}
