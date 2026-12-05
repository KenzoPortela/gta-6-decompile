#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f474a0.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f47530.h"
#include "unsorted/144f47580.h"

int8_t sub_144f474a0(uint32_t a1, uint8_t a2)
{
    if ((uint8_t)sub_144f47580(a1, a2, 0) == 0) {
        if ((uint8_t)sub_144f474e0(a1, a2) == 0) {
            return sub_144f47530(a1);
        }
    }
    return 1;
}
