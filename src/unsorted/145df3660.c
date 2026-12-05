#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df3660.h"
#include "unsorted/140057650.h"
#include "unsorted/14131f8b0.h"
#include "unsorted/144d9f880.h"

int32_t sub_145df3660(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, *(uint64_u *)&g_146d43538);
}
