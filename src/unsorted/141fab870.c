#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fab870.h"
#include "unsorted/140003340.h"
#include "unsorted/140271390.h"
#include "unsorted/144eda820.h"

int8_t sub_141fab870(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_141fab870_32 *v3;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_140271390(a1, 12, &local_11);
    if ((uint8_t)v1 != 0 || a3 == 0) {
        v2 = local_11;
    } else {
        v3 = (struct s_141fab870_32 *)sub_144eda820(a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x10_32 >> 28;
        }
    }
    return v2 & 1;
}
