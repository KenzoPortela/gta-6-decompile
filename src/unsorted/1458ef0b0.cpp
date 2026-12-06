#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ef0b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401f13d0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/14074bad0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1416c2650.h"
#include "unsorted/141aaef80.h"
#include "unsorted/141c06770.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1454dcdb0.h"

void class_146309b20::vf5()
{
    struct s_1458ef0b0_32 *v1;
    struct s_1416c2a70_0 *v2;
    void *v3;
    struct s_1458ef0b0_33 *v4;
    uint8_t v5;
    uint32_t local_24;

    if (this->f0x10_32 == 0) {
        this->f0x10_32 = 0;
        return;
    }
    v1 = (struct s_1458ef0b0_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1416c2a70_0 *)sub_1454dcdb0(v1->f0x9c_32);
    }
    sub_144ec8b40();
    v3 = (void *)sub_140c1a840();
    v4 = (struct s_1458ef0b0_33 *)sub_140c1a850(v3, this->f0x10_32);
    if (v4 != NULL) {
        v5 = atomic_add8((uint64_t)&v4->f0x149_8, 255);
    }
    if (v2 != NULL) {
        sub_1416c2a70(v2, &local_24, this->f0x10_32);
        if (local_24 != 0) {
            sub_141c06770(v2, this->f0x10_32);
            this->f0x10_32 = 0;
            return;
        }
    }
    sub_1401f13d0(v3, this->f0x10_32);
    this->f0x10_32 = 0;
    return;
}
