#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145be9ae0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/141de2cb0.h"
#include "unsorted/144f97130.h"

void sub_145be9ae0(void)
{
    struct s_141de2cb0_0 *v1;

    if (*(uint64_u *)&g_14a9e88c0 == 0) {
        v1 = (struct s_141de2cb0_0 *)sub_144f97130(0x131f30);
        if (v1 != NULL) {
            sub_141de2cb0(v1);
        }
        *(ptr_u *)&g_14a9e88c0 = v1;
    }
    return;
}
