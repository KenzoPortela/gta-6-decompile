#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f363e0.h"

int8_t sub_145f363e0(void *a1)
{
    uint8_t v1;

    if ((*(uint8_t *)(a1 + 74) & 0x40) != 0) {
        v1 = 1;
        if (*(uint8_t *)(a1 + 80) != 0) {
            return v1;
        }
    }
    return 0;
}
