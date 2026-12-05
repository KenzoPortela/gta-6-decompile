#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444173e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140954480.h"
#include "unsorted/144417370.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660b870::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1409548d0(((void *)(v1)));
        if ((uint32_t)v3 == 2) {
            v2 = 1;
        } else {
            v2 = ((uint32_t)v3 == 1) & this->f0x14_8;
        }
    }
    return v2;
}
