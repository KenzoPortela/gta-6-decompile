#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d816c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402665b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e73fd0.h"

void sub_143d816c0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144e73fe0_0 *v4;

    v1 = *(ptr_u *)&g_1499f7050;
    v2 = *(uint32_u *)&g_1499f704c;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_144e73fe0_0 *)sub_144e63d10(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_144e73fd0(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
