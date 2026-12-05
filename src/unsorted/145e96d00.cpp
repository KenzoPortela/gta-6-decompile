#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96d00.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140544050.h"
#include "unsorted/1414f5660.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/1439b11f0.h"
#include "unsorted/144eae470.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145227760.h"
#include "unsorted/1456d02e0.h"
#include "unsorted/1458f7d90.h"

void class_146701b30::vf3(struct s_14003d350_40 *a2, uint8_t a3)
{
    struct s_145e96d00_32 *v1;
    struct s_1439b11f0_0 *v2;
    uint32_t v3;
    uint64_t local_28;

    sub_141c16ad0(this, &local_28);
    if (local_28 == (uint64_t)a2) {
        this->sub_1458f7ed0(a3);
        this->f0x14d_8 = 0;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    if (local_28 == (uint64_t)a2) {
        if (this->f0x14a_8 == 1) {
            if (a3 == 0) {
                v1 = (struct s_145e96d00_32 *)sub_144eae890(a2->f0x110_32);
                if (v1 != NULL) {
                    v2 = (struct s_1439b11f0_0 *)sub_1450e1520(v1->f0x9c_32);
                    if (v2 != NULL) {
                        sub_1439b11f0(v2);
                    }
                }
            }
            this->f0x14a_8 = 0;
        }
        sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)this)) + 264)));
        this->f0x14c_8 = 0;
    }
    v3 = this->f0x144_32;
    if (v3 != -1) {
        sub_1456d02e0(v3);
        this->f0x144_32 = 0xffffffff;
    }
    return;
}
