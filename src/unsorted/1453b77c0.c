#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140759c40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453b7790.h"

uint64_t sub_1453b77c0(struct s_1453b77c0_0 *a1)
{
    uint64_t v1;
    struct s_144d9dab0_0 *v2;

    a1->f0x0_32 = a1->f0x0_32 - 1;
    v1 = sub_144d9dab0(&g_14875de50);
    v2 = (struct s_144d9dab0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        return sub_144d9dab0(v2);
    }
    return v1;
}
