#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d51fc0.h"
#include "unsorted/140340570.h"
#include "unsorted/14074bdc0.h"

void sub_145d51fc0(void *a1, struct s_145d51fc0_1 *a2)
{
    int32_t v1;
    uint8_t v2;

    v1 = (uint32_t)sub_14074bdc0(*(uint8_t *)(a1 + 8), a2);
    if (v1 > 81) {
        if (v1 != 82) {
            return;
        }
        v2 = 0;
    } else if (v1 != 81) {
        if (v1 != 64 && v1 != 72) {
            return;
        }
        v2 = 0;
    } else {
        v2 = a2->f0x22_8;
    }
    *(uint8_t *)(a1 + 56) = v2;
    return;
}
