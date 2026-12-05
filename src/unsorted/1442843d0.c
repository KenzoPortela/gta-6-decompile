#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442843d0.h"

void sub_1442843d0(void)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = *(uint32_u *)&g_149a9be74;
    if (v1 == 0) {
        *(uint32_u *)&g_149a9be70 = 32;
        return;
    }
    v2 = (void *)&g_149a9be78;
    v3 = v1;
    do {
        if (*(uint16_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint16_u *)v2 = 0;
            *(uint32_u *)&g_149a9be74 = v4;
            v3 = v4;
        }
        v2 = v2 + 16;
    } while (v3 != 0);
    *(uint32_u *)&g_149a9be70 = 32;
    return;
}
