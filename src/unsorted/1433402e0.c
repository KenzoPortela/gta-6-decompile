#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433402e0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144fd51c0.h"

int8_t sub_1433402e0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 1) == 0) {
        v1 = sub_144fd53c0();
        return sub_144e3f230((uint32_t)v1, a1);
    }
    return 1;
}
