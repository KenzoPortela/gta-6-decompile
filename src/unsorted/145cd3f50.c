#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cd3f50.h"
#include "unsorted/140004b40.h"
#include "unsorted/14141d8a0.h"
#include "unsorted/1428c2010.h"
#include "unsorted/144d9dab0.h"

void sub_145cd3f50(void *a1)
{
    sub_140004b40(&g_1479f6d80);
    if (a1 != NULL) {
        *(ptr_u *)&g_1479f6d78 = a1;
        *(uint64_u *)&g_1479f6d70 = VCALL(a1, 66)(a1, 4096, 0, 2, 0);
    }
    sub_144d9dab0(&g_1479f6d80); return;
}
