#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b96b60.h"
#include "unsorted/141d90bb0.h"

int32_t sub_142b96b60(void)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = *(uint32_u *)&g_147c17d7c;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_147c17d80;
    v3 = v1;
    do {
        if (*(uint32_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint32_u *)v2 = 0;
            *(uint32_u *)&g_147c17d7c = v4;
            v3 = v4;
        }
        v2 = v2 + 8;
    } while (v3 != 0);
    return v3;
}
