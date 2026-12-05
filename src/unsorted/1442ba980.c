#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ba980.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452da600.h"

int8_t sub_1442ba980(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    if (((a2 != 0x981f195b) | (uint8_t)sub_144e238f0(a1)) == 0) {
        v1 = (void *)sub_144f3a1d0(a1);
        if (v1 != NULL) {
            v2 = sub_1452da600(v1, 1);
            v3 = sub_1452da600(v1, 0);
            if (((uint8_t)v3 & (uint8_t)v2 & (a3 == 0xb26c7241)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
