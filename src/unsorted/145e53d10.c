#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e53d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140450d10.h"
#include "unsorted/14504eed0.h"

int8_t sub_145e53d10(struct s_14504fd40_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_145e53d10_32 *v2;

    v1 = sub_14504fd40(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112);
        if (v2 != NULL) {
            return (v2->f0xa9_8 & 2) >> 1;
        }
    }
    return 0;
}
