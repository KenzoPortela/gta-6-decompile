#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14520a510.h"
#include "unsorted/14034fbf0.h"

int8_t sub_14520a510(void *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)&g_1498c14f4;
    if (v1 >= 1) {
        if (*(uint64_u *)&g_1498c14f8 == (uint64_t)a1) {
            return 1;
        }
        v2 = 0;
        v3 = (void *)&g_1498c1508;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v2) {
                v2 = v1;
                break;
            }
            v2 = v2 + 1;
            if (*(uint64_u *)v3 != (uint64_t)a1) {
                v3 = v3 + 16;
            } else {
                break;
            }
        }
        return v2 < (uint64_t)v1;
    }
    return 0;
}
