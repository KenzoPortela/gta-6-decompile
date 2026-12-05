#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba77f0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/141824110.h"
#include "unsorted/141fc9c40.h"
#include "unsorted/141fc9cd0.h"
#include "unsorted/14436b360.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144e746d0.h"
#include "unsorted/144f27ff0.h"
#include "unsorted/14509a1b0.h"

void class_14633bc60::vf3(uint8_t a2, uint8_t a3, void *a4)
{
    uint32_t v1;

    v1 = (uint32_t)a2 - 7;
    if (v1 > 10) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14436b360(((struct s_140cb9a00_0 *)(*(uint64_u *)(((char *)(sub_144db7840(((void *)(this->f0x8_64))))) + 120)))); return;
    case 1:
        if ((uint32_t)((uint64_t)a3 - 1) <= 2) {
            sub_144e746d0(this, a3); return;
        }
        if (a3 == 0) {
            sub_14509a1b0(this); return;
        }
        break;
    case 2: case 4: case 6: case 7: case 8:
        break;
    case 3:
        if (a3 <= 2) {
            sub_144db77b0(this, a3); return;
        }
        if (a3 == 3) {
            sub_144f27ff0(this); return;
        }
        break;
    case 5:
        sub_141fc9cd0(((void *)(this->f0x8_64))); return;
    case 9:
        sub_141fc9c40(this); return;
    case 10:
        sub_141824110(this, *(uint64_u *)a4); return;
    default:
        __unreachable();
    }
    return;
}
