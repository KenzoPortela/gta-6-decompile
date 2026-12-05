#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204a380.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140113b30.h"
#include "unsorted/14204a340.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fc0fb0.h"

int8_t class_1464efaf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a380_32 *v1;
    uint32_t v2;
    struct s_14204a380_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_14204a380_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14204a380_33 *)sub_144fc0920(v2);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_140113b30(v3->f0x14_32, ((void *)(v3->f0x18_64)))));
        if (v4 != 0) {
            v5 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
            return (v4 == v5) | ((v5 == (uint64_t)v1) | (v5 == 0));
        }
    }
    if (this->f0x18_8 == 1) {
        v4 = ((uint64_t)(sub_144fc0fb0(v1->f0x30_8, v2)));
        if (v4 != 0) {
            v5 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
            return (v4 == v5) | ((v5 == (uint64_t)v1) | (v5 == 0));
        }
    }
    return 0;
}
