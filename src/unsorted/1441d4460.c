#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441d4460.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402669c0.h"
#include "unsorted/141897770.h"
#include "unsorted/1441d44c0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1441d4460(void *a1, uint64_t a2)
{
    struct s_141897a80_0 *v1;

    sub_140004b40(&g_149a46d78);
    v1 = (struct s_141897a80_0 *)sub_1441d4660(a2);
    *(uint64_u *)a1 = 0;
    if (v1 != NULL) {
        sub_141897a40(0);
        *(ptr_u *)a1 = v1;
        sub_141897a80(v1);
    }
    return sub_144d9dab0(&g_149a46d78);
}
