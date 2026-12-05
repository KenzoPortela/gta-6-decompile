#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14297e9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

void sub_14297e9f0(void *a1)
{
    struct s_1452dfd90_0 *v1;

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(uint64_u *)a1 = 0;
    sub_144d9dab0(&g_14abbf350); return;
}
