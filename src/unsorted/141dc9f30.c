#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc9f30.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14099ada0.h"
#include "unsorted/144d9dab0.h"

void sub_141dc9f30(struct s_141dc9f30_0 *a1)
{
    uint64_t v1;
    struct s_141dc9f30_32 *v2;

    sub_140004b40(&g_14a9e89f0);
    if (a1 == NULL) {
        sub_144d9dab0(&g_14a9e89f0); return;
    }
    v1 = a1->f0x20_64;
    a1->f0x20_64 = v1 == 0 ? (uint64_t)&g_14a9e89d0 : v1;
    if (-v1 != 0) {
        sub_144d9dab0(&g_14a9e89f0); return;
    }
    v2 = *(ptr_u *)&g_14a9e89d8;
    if (v2 == NULL) {
        *(ptr_u *)&g_14a9e89d8 = a1;
    } else {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_14a9e89d8;
        *(ptr_u *)&g_14a9e89d8 = a1;
        if (*(uint64_u *)&g_14a9e89d0 != 0) {
            *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 + 1;
            sub_144d9dab0(&g_14a9e89f0); return;
        }
    }
    *(ptr_u *)&g_14a9e89d0 = a1;
    *(uint64_u *)&g_14a9e89e0 = *(uint64_u *)&g_14a9e89e0 + 1;
    sub_144d9dab0(&g_14a9e89f0); return;
}
