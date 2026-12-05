#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ddab0.h"
#include "unsorted/1402e3800.h"
#include "unsorted/14131a300.h"

void sub_1439ddab0(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if ((*(uint8_t *)(g_14a226cb7 + v2) & 0xfe) != 2) {
            v3 = v2 + (uint64_t)g_14a226e4c;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        }
        v2 = v2 + 656;
    } while ((uint64_t)v1 * 656 != v2);
    return;
}
