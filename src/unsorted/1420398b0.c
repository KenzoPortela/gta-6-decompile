#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420398b0.h"
#include "unsorted/14361b330.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ed25d0.h"

uint64_t sub_1420398b0(uint8_t a1, uint32_t a2)
{
    void *v1;
    uint8_t local_20[4];
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a1 != 2) {
        if (a1 != 3) {
            return a1;
        }
        if ((uint8_t)sub_144ed25d0(a2) != 0) {
            v1 = (void *)sub_14361fac0(a2, local_1c, local_20, local_14, local_18);
            return (uint64_t)v1;
        }
        v1 = (void *)sub_144e63d10(a2);
        if (v1 != NULL) {
            return (uint64_t)v1;
        }
    } else {
        v1 = (void *)sub_144eb4210(a2);
        if (v1 != NULL) {
            v1 = v1 + 192;
            sub_144dc7690(v1, local_1c, local_20);
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
