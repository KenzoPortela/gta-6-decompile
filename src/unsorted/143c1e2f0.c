#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c1e2f0.h"
#include "unsorted/14001a900.h"
#include "unsorted/144f1f5f0.h"

int8_t sub_143c1e2f0(uint32_t a1, uint64_t a2)
{
    struct s_143c1e2f0_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_143c1e2f0_32 *)sub_144f1f810(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 8)(v2, a2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
