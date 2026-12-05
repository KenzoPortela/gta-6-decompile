#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fed6c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1412eb360.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/142f90850.h"
#include "unsorted/144eaa5a0.h"

uint64_t class_1463b57f0::vf91()
{
    uint64_t v1;
    struct s_1412eb360_1 *v2;
    struct s_141fed6c0_32 *v3;

    if ((uint8_t)this->vt->vf83(this)   != 0) {
        v1 = 0xef2bb017;
    } else {
        v2 = (struct s_1412eb360_1 *)this->f0x28_64;
        v3 = (struct s_141fed6c0_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
        if (v3 != NULL && v3->f0x30_8 == 4) {
            if (sub_144eaa5a0(v3->f0x9c_32) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_1412eb360(v3, v2, 0) == 0) {
            return class_1463b4f30__vf91();
        }
        v1 = 0;
    }
    return v1;
}
