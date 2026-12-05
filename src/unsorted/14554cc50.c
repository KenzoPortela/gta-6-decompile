#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554cc50.h"

void *sub_14554cc50(void *a1)
{
    uint64_t r9;
    uint64_t v1, v4, v6;
    void *v2;
    int32_t v3;
    uint8_t v5;

    if (a1 == NULL) {
        v1 = 0;
        v2 = a1;
    } else {
        v3 = (uint32_t)strlen(a1);
        v2 = a1 + v3;
        if (v3 == 255) {
            *(uint8_t *)v2 = 0;
            return a1;
        }
        r9 = __clobbered_r9;
        v1 = v3;
    }
    v4 = 0;
    v5 = 46;
    for (;;) {
        v6 = v4 + 1;
        *(uint8_t *)(v2 + v4) = v5;
        if (v4 == 18) break;
        if (254 - v1 != v4) {
            v5 = *(uint8_t *)("d3d12PipelineCache" + v4);
            v4 = v6;
        } else {
            break;
        }
    }
    v2 = v2 + v6;
    *(uint8_t *)v2 = 0;
    return a1;
}
