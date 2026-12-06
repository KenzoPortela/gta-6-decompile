#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf2c00.h"
#include "unsorted/140115ab0.h"
#include "unsorted/14036e810.h"
#include "unsorted/141b56690.h"
#include "unsorted/141fc53a0.h"

void sub_141cf2c00(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_48;

    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_48))->ctor();
    local_48 = (uint64_t)&g_146719230;
    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            sub_141fc53a0(&local_48, v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
