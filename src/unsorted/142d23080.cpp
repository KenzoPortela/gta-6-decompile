#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d23080.h"
#include "unsorted/140001000.h"
#include "unsorted/14086fec0.h"
#include "unsorted/142d22f50.h"
#include "unsorted/142d22fc0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

struct class_14636e860 *class_14636e860::vf4()
{
    struct class_14636e860 *v1;
    void *v2;
    struct s_1450caf90_0 *v3;
    struct s_140872980_1 *v4;
    struct s_1450cb0e0_0 *v5;
    uint64_t local_20;

    v1 = (struct class_14636e860 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636e860 *)(v1))->ctor(((void *)((uint8_t)VCALL(v2, 2)(v2, 0x2e814a74)   != 0 ? (uint64_t)v2 : 0)));
    }
    v3 = (struct s_1450caf90_0 *)this->f0x20_64;
    local_20 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        sub_1450caf90(v3, &local_20);
        v4 = (struct s_140872980_1 *)local_20;
    }
    sub_140872980(((char *)((void *)v1)) + 32, v4);
    v5 = (struct s_1450cb0e0_0 *)local_20;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_20);
    }
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
