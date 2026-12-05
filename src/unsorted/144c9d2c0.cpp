#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9d2c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404b8950.h"
#include "unsorted/14148cb80.h"
#include "unsorted/144c99480.h"
#include "unsorted/144c9d220.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"

void class_14670d9f0::vf11(uint64_t a2, void *a3)
{
    void *v1;
    struct s_144c9d2c0_33 *v2;
    uint64_t v3;

    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf11(((void *)(a2)), a3);
    v1 = (void *)(this->f0x18_64 + 24);
    if (*(uint32_u *)v1 != 0) {
        v2 = (struct s_144c9d2c0_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
        if (v2 != NULL) {
            v3 = sub_144e6ea40(v2->f0x9c_32);
            if (v3 != 0) {
                sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x34ff6ed84, v1, 10); return;
            }
        }
    }
    return;
}
