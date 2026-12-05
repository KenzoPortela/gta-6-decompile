#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199dc30.h"
#include "unsorted/1423bf890.h"
#include "unsorted/1423bfba0.h"

uint64_t sub_14199dc30(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a2;
    *(uint8_t *)(a1 + v1 + 4396) = a3;
    if (a2 != 12) {
        return v1;
    }
    if (*(uint8_t *)(a1 + 4410) == 0 && *(uint8_t *)(a1 + 4412) != 1) {
        return v1;
    }
    if (a3 == 0) {
        v1 = sub_1423bfb10();
    } else {
        v1 = sub_1423bfba0();
    }
    *(uint8_t *)(a1 + 4412) = a3 ^ 1;
    return v1;
}
