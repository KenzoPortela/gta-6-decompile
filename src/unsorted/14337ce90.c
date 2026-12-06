#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14337ce90.h"
#include "unsorted/14006dc20.h"
#include "unsorted/141b78840.h"
#include "unsorted/14334f100.h"
#include "unsorted/144faf600.h"
#include "unsorted/145c74140.h"

uint64_t sub_14337ce90(void)
{
    struct s_144faf600_0 *v1;

    if (*(uint64_u *)&g_148618000 != 0) {
        sub_141b78860(*(uint64_u *)&g_1486181b0);
        v1 = *(ptr_u *)&g_148618000;
        *(uint64_u *)&g_1486181b0 = 0;
        sub_144faf600(v1);
        *(uint64_u *)&g_148618000 = 0;
    }
    return sub_145c74140();
}
