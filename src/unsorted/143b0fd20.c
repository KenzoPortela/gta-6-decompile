#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0fd20.h"
#include "unsorted/145016190.h"

int8_t sub_143b0fd20(void *a1)
{
    uint8_t v1, v2, v3;

    v1 = *(uint8_t *)(a1 + 31);
    v2 = *(uint8_t *)(a1 + 25);
    v3 = v1 | v2;
    if (v3 == 0) {
        return v3 != 0;
    }
    if (v2 != 0) {
        sub_145016200(a1 + 96, 0);
    }
    if (v1 != 0) {
        sub_145016200(a1 + 96, 1);
    }
    return v3 != 0;
}
