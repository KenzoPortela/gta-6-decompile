#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0a530.h"
#include "unsorted/142cef670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c3cce0.h"

void sub_145d0a530(void)
{
    struct s_145c3cdb0_0 *v1;

    if (*(uint64_u *)&g_1492dcfd0 == 0) {
        v1 = (struct s_145c3cdb0_0 *)sub_144d9c160(1568, 16);
        if (v1 != NULL) {
            sub_145c3cdb0(v1);
        }
        *(ptr_u *)&g_1492dcfd0 = v1;
    }
    return;
}
