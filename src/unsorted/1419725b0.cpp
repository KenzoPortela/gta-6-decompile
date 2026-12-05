#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419725b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1407bd520.h"
#include "unsorted/1418f9be0.h"
#include "unsorted/1418f9c10.h"
#include "unsorted/144f97130.h"

void class_146312440::vf47()
{
    struct class_14630ff60 *v1;

    v1 = (struct class_14630ff60 *)this->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_14630ff60 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_14630ff60 *)(v1))->ctor();
        }
        this->f0xf0_64 = (uint64_t)v1;
    }
    ((struct class_14630ff60 *)(v1))->sub_141972600(); return;
}

void class_14630ff60::sub_141972600()
{
    uint8_t local_14[4];

    if (this != NULL) {
        sub_1407bd7c0(local_14);
        VCALL(this, 3)(this, local_14);
    }
    return;
}
