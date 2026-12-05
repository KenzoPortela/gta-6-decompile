#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143600f60.h"

uint64_t sub_143600f60(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a5;
    if (a2 <= a4) {
        v2 = a2;
    } else {
        v2 = (uint64_t)a4 * 156;
        v3 = a1 + v2;
        if (*(uint32_u *)(v3 + 152) > a3) {
            v2 = a3;
            *(uint8_t *)(v3 + v2) = v1;
        }
    }
    return v2;
}
