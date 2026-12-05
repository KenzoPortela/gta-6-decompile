#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b9b60.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/140fde840.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

void class_1461a2120::dtor()
{
    struct s_1422b9b60_32 *v1;
    struct s_1422b9b60_33 *v2;

    this->vt = ((struct class_1461a2120_vtbl *)((void *)&g_1461a2120));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461a2330;
    this->f0x18_64 = (uint64_t)&g_1461a2340;
    this->f0x20_64 = (uint64_t)&g_1461a2350;
    this->f0x28_64 = (uint64_t)&g_1461a2360;
    v1 = (struct s_1422b9b60_32 *)this->f0x170_64;
    if (v1 != NULL) {
        sub_1416d60f0(((void *)(v1->f0x8_64)));
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = (struct s_1422b9b60_33 *)this->f0x168_64;
    if (v2 != NULL) {
        sub_1416d60f0(((void *)(v2->f0x8_64)));
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor(); return;
}
