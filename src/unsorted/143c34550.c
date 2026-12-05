#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c34550.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1404df970.h"
#include "unsorted/1407d33b0.h"
#include "unsorted/14413bc00.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1450422a0.h"
#include "unsorted/14526e340.h"

void sub_143c34550(struct s_143c34550_0 *a1)
{
    uint64_t v1, v2;
    struct s_144153660_0 *v3;
    struct s_144153660_1 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144153660_0 *)sub_14526e340(local_20);
    if (v3 != NULL) {
        sub_144f92f10(local_20, v3);
        v4 = (struct s_144153660_1 *)sub_1404df9f0(local_20);
        if (v4 != NULL) {
            sub_1404dfa50(v4, v3);
        }
        sub_1450422a0(local_20);
    }
    return;
}
