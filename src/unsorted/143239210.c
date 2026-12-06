#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143239210.h"
#include "unsorted/140312660.h"
#include "unsorted/14042ae30.h"

uint64_t sub_143239210(void)
{
    uint64_t v1;
    void *v2;

    if (*(uint16_u *)&g_14a94d9d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + (v1 << 3));
            VCALL(v2, 2)(v2);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_14a94d9d8);
    }
    return sub_14042ae30();
}
