#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420afe40.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1439884f0.h"
#include "unsorted/144faa920.h"

int8_t sub_1420afe40(uint32_t a1)
{
    struct s_1420afe40_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420afe40_32 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v2 = sub_1439884f0(*(uint32_u *)v1->f0x1a0_64);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
