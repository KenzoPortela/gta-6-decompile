#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443ad600.h"

int8_t sub_1443ad600(void *a1)
{
    uint8_t v1, v2, v3;

    v1 = *(uint8_t *)(a1 + 0x3cebb);
    if ((v1 & 1) != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)(a1 + 0x3cebc);
        v2 = v3;
        if ((v3 & 1) != 0) {
            *(uint8_t *)(a1 + 0x3ceba) = 1;
        }
    }
    return v2;
}
