#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b2a710.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144f4e390.h"
#include "unsorted/144f662d0.h"
#include "unsorted/144f9fd70.h"

int32_t sub_141b2a710(struct s_141b2a710_0 *a1, void *a2)
{
    uint32_t v1, v2;
    struct s_141b2a710_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f662d0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (((a2 == NULL) | ((uint8_t)sub_144dd11b0(v1) ^ 1)) == 0) {
        if (sub_144de6230(v1) == (uint64_t)a2) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f4e390(a1, 4) == 0) {
        return 0;
    }
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a1->f0x30_8 != 4) {
        return v2;
    }
    v3 = (struct s_141b2a710_32 *)sub_144fa4a90(a1->f0x9c_32);
    if (v3 == NULL || (v3->f0x2d_8 & 0x10) == 0) {
        return v2;
    }
    return 0;
}
