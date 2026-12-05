#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441af80.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14059e840.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/14441aef0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

int8_t class_146609a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441af80_32 *v1;
    uint64_t v2;

    v1 = (struct s_14441af80_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    if ((uint8_t)sub_144fa4d10(v1) == 0) {
        v2 = sub_140d0dbf0(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        if (this->f0x14_8 == 0) {
            return sub_14059edb0(v1);
        }
    }
    return 0;
}
