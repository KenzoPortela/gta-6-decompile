#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145809c50.h"
#include "unsorted/14001a900.h"
#include "unsorted/141722dd0.h"

void sub_145809c50(void *a1, void *a2)
{
    struct s_145809c50_32 *v1;

    v1 = (struct s_145809c50_32 *)sub_141722f30(a2);
    if (v1 == NULL) {
        return;
    }
    VCALL(&v1->f0x18_64, 2)((void *)v1 + 24, 20, *(uint64_u *)a1); return;
}
