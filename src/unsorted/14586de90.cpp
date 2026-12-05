#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586de90.h"
#include "unsorted/1419db220.h"
#include "unsorted/141b461a0.h"
#include "unsorted/142a44f10.h"
#include "unsorted/144f97130.h"
#include "unsorted/14584bb30.h"

void class_146311fe0::vf47()
{
    this->sub_14586dea0(); return;
}

void class_146311fe0::sub_14586dea0()
{
    struct class_14630fdb0 *v1;

    v1 = (struct class_14630fdb0 *)this->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_14630fdb0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_14630fdb0 *)(v1))->ctor();
        }
        this->f0xf0_64 = (uint64_t)v1;
    }
    sub_1419db280(v1); return;
}
