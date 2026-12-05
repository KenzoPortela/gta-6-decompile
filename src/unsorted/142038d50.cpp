#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142038d50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1401ff510.h"
#include "unsorted/140d7c210.h"
#include "unsorted/1410a5110.h"
#include "unsorted/144e6d7e0.h"

void class_146476120::vf4()
{
    struct s_142038d50_32 *v1;
    struct s_142038d50_33 *v2;
    uint64_t v3;
    struct s_1401ff310_0 *v4;
    uint32_t v5;

    v1 = (struct s_142038d50_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142038d50_33 *)v1->f0x10_64;
    if (v2 != NULL) {
        v3 = sub_144e6ea40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v3)));
            this->f0x74_32 = 0;
            sub_140d7c6b0(((struct s_140d7c6b0_0 *)(((char *)((void *)this)) + 24)), v4);
            if ((uint8_t)sub_1401ff310(v4, 0x517bd877) != 0) {
                v5 = (uint32_t)sub_1401ff510(v4, 0x517bd877);
                this->f0x40_32 = v5;
                this->f0x30_32 = v5;
                this->f0x34_32 = 0;
            }
        }
    }
    return;
}
