#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb12e0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144e71090.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144f98320.h"

int32_t sub_144eb12e0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144eb1320(a1);
    if ((uint8_t)v1 == 0) {
        v1 = sub_144e71090(a1);
        if ((uint8_t)v1 == 0) {
            v1 = sub_144db7b40(a1);
            if ((uint8_t)v1 == 0) {
                return sub_144f988f0(a1);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
