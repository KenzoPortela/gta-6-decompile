#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142083a30.h"
#include "unsorted/140c5ed00.h"

int8_t sub_142083a30(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140c5f790(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1 == a2;
    }
    return v2;
}
