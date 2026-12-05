#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c80d30.h"
#include "unsorted/1400f2190.h"
#include "unsorted/144079490.h"
#include "unsorted/14595ff60.h"

void sub_141c80d30(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)g_148420bfa != 0) {
        sub_14595ff60(v1); return;
    }
    *(uint8_t *)g_148420bfa = 1;
    v2 = 0xffffffffffffffd7;
    v3 = 186;
    do {
        *(uint8_t *)(g_148420c24 + v2) = *(uint8_t *)(g_148420bfa + v2) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 0);
    sub_14595ff60(v1); return;
}
