#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144595e70.h"
#include "unsorted/140007210.h"
#include "unsorted/140180fe0.h"

void sub_144595e70(void *a1)
{
    struct s_144595e70_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7, *v9, *v10;
    uint32_t v8;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b6;
        v6 = (void *)(*(uint64_u *)(v5 + 24) & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v8 - 1;
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14abcc310;
            VCALL(v9, 12)(v9, v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b6:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 <= v2);
    v10 = *(ptr_u *)&g_14abcc310;
    VCALL(v10, 12)(v10, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
