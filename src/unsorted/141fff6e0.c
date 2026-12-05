#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fff6e0.h"
#include "unsorted/140141810.h"
#include "unsorted/140333c90.h"

void sub_141fff6e0(void)
{
    void *v1, *v2;
    uint8_t v3;
    bool v4;

    v1 = *(ptr_u *)&g_1493f3648;
    if ((*(uint8_t *)(v1 + 193) & 1) != 0) {
        v2 = v1 + 1165;
        v3 = *(uint8_t *)v2;
        v4 = v3 == 0;
        *(uint8_t *)v2 = v4 ? 1 : v3;
        if (((uint8_t)(v4 ? 0 : (uint64_t)v3) & 1) == 0) {
            sub_140333df0(); return;
        }
    }
    return;
}
