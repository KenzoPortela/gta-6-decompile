#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e0a160.h"

int8_t sub_143e0a160(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = ~*(uint32_u *)(v2 + 16);
        if ((v3 & 0x410) == 0 && *(uint32_u *)v2 == a3) {
            if (*(uint64_u *)(v2 + 8) == a4) {
                return 1;
            }
        }
        v1 = v1 + 32;
    } while ((uint64_t)a2 << 5 != v1);
    return 0;
}
