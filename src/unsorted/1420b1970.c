#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b1970.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144dacd70.h"

int8_t sub_1420b1970(struct class_1465a8b10 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144dacd70();
    if ((uint8_t)v1 != 0) {
        v2 = a2 == 0;
    } else {
        v3 = a2;
        v2 = *(uint8_t *)((void *)a1 + v3 + 5481);
    }
    return v2;
}
