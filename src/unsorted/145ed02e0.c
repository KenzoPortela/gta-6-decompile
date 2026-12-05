#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed02e0.h"

int8_t sub_145ed02e0(void *a1)
{
    void *v1, *v4, *v7;
    uint8_t v2, v3, v5, v6, v8, v9, v10;

    v1 = a1 + 62;
    v2 = *(uint8_t *)v1;
    if (v2 != 0) {
        v3 = v2 - 1;
        *(uint8_t *)v1 = v3;
    } else {
        v4 = a1 + 64;
        v5 = *(uint8_t *)v4;
        if (v5 != 0) {
            v6 = v5 - 1;
            *(uint8_t *)v4 = v6;
        }
    }
    v7 = a1 + 66;
    v8 = *(uint8_t *)v7;
    if (v8 == 0) {
        v9 = v8;
    } else {
        v10 = v8 - 1;
        *(uint8_t *)v7 = v10;
        v9 = v10;
    }
    return v9;
}
