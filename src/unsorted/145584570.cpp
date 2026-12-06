#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145584570.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402507b0.h"
#include "unsorted/1450bb4a0.h"

uint64_t class_14651c380::vf96()
{
    uint32_t v1;
    struct s_145584570_32 *v2;

    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2 || (this->f0x154_8 & 1) == 0) {
        v2 = (struct s_145584570_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_145584570_32 *)this->f0x48_64;
        if (v2 != NULL) {
            v2 = (struct s_145584570_32 *)sub_1450bb780(v2->f0x9c_32);
            if (v2 != NULL) {
                return sub_1402507b0(v2, this);
            }
        }
    }
    return (uint64_t)v2;
}
