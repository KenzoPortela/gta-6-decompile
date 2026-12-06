#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205f020.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/144da28f0.h"
#include "unsorted/145430e70.h"

uint64_t sub_14205f020(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_145430e70(a1, 54);
        if ((uint8_t)v1 != 0) {
            v1 = sub_140b2cb00(0xb3bb5c45, 17, 400, 1.0f, 0);
        }
    }
    return v1;
}
