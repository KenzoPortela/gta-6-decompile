#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420edbc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a1260.h"

int8_t class_146601010::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420edbc0_32 *v1;
    uint8_t v2, v5;
    struct s_1450a1410_0 *v3, *v4;

    v1 = (struct s_1420edbc0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1450a1410_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_1450a1410_0 *)sub_1450a1410(v3);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
