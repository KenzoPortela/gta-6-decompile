#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b4100.h"

void *sub_1455b4100(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a2 + v1);
            if (v2 != NULL) {
                VCALL(v2, 1)(v2);
            }
            v3 = VCALL(v2, 7)(v2, a3);
            VCALL(v2, 2)(v2);
            if ((uint8_t)v3 != 0) {
                return v2;
            }
            v1 = v1 + 8;
            if ((uint64_t)a1 << 3 == v1) {
                return NULL;
            }
        }
    }
    return NULL;
}
