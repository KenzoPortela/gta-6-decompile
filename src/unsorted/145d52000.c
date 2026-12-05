#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d52000.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1409620b0.h"

void sub_145d52000(void *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;

    v1 = (uint32_t)sub_14074bdc0(*(uint8_t *)(a1 + 8), a2);
    if (v1 > 81) {
        if (v1 != 82) {
            return;
        }
    } else {
        if (v1 == 81) {
            v2 = *(uint8_t *)(a2 + 30);
            *(uint8_t *)(a1 + 72) = v2;
            if (v2 != 1 || *(uint8_t *)(a2 + 33) != 0) {
                return;
            }
            sub_1409620b0(a1 + 56, 1); return;
        }
        if (v1 != 64 && v1 != 72) {
            return;
        }
    }
    *(uint8_t *)(a1 + 72) = 0;
    return;
}
