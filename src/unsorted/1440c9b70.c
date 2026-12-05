#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440c9b70.h"

int8_t sub_1440c9b70(void *a1)
{
    void *v1, *v5;
    int8_t v2, v4;
    uint8_t v3;

    v1 = a1 + 1320;
    v2 = *(uint8_t *)v1;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = v2 - 1;
        v3 = v4;
        *(uint8_t *)v1 = v4;
        v5 = a1 + 1344;
        if (*(int8_t *)v5 < v4) {
            *(uint8_t *)v5 = v4;
        }
    }
    return v3;
}
