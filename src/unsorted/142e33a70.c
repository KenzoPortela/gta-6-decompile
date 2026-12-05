#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e33a70.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/145ec0e50.h"

void *sub_142e33a70(void *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147c366a4;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)&g_147c36704;
        v4 = 0;
        do {
            if ((*(uint8_t *)(v3 - 20) & 0x20) != 0) goto continue_142e33a9c;
            if (sub_145ec0e50(*(uint32_u *)v3) == (uint64_t)a1) {
                return v3 - 84;
            }
        continue_142e33a9c:
            v4 = v4 + 1;
            v3 = v3 + 0x7a70;
        } while (v4 < v1);
        v2 = NULL;
    }
    return v2;
}
