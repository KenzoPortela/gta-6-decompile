#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432eb7c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/144f014b0.h"

int8_t sub_1432eb7c0(void *a1, uint32_t a2)
{
    struct s_1432eb7c0_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint8_t v4;

    v1 = (struct s_1432eb7c0_32 *)sub_144f014b0(a1);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 * 3;
    v5 = v3;
    do {
        v4 = 1;
        if (*(uint32_u *)v5 == a2 || *(uint32_u *)(v5 + 4) == a2) {
            return v4;
        }
        v5 = v5 + 12;
    } while ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 12);
    return 0;
}
