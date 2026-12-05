#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d821a0.h"
#include "unsorted/140613ad0.h"
#include "unsorted/140793c00.h"
#include "unsorted/14518c6d0.h"

void sub_143d821a0(void)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1499f7028;
    v2 = *(uint32_u *)&g_1499f7024;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)sub_14518cf10(*(uint32_u *)(*(uint64_u *)(v1 + v3) + 156));
        if (v4 != NULL) {
            sub_140613ad0(v4);
        }
        v3 = v3 + 8;
    } while ((uint64_t)v2 << 3 != v3);
    return;
}
