#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430fd9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14034cca0.h"
#include "unsorted/144eb14c0.h"

uint64_t sub_1430fd9d0(struct s_144eb41a0_0 *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_14034cca0_0 *v2;
    uint8_t local_4[4];

    v1 = a2;
    if (a2 < *(uint16_u *)&g_14a951d10) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + (v1 << 3));
        if (v2 != NULL) {
            v1 = sub_14034cca0(v2, local_4, a1, 0, 0);
        }
    }
    return v1;
}
