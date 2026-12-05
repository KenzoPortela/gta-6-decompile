#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145584570.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040870.h"
#include "unsorted/1402507b0.h"
#include "unsorted/1450bb4a0.h"

void class_14651c380::vf96()
{
    struct s_145584570_32 *v1;
    struct s_1402507b0_0 *v2;

    if ((uint32_t)this->f0x155_8 - 3 >= 2 && (this->f0x154_8 & 1) != 0) {
        v1 = (struct s_145584570_32 *)this->f0x48_64;
        if (v1 != NULL) {
            v2 = (struct s_1402507b0_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_1402507b0(v2, ((struct class_14651ccc0 *)(this))); return;
            }
        }
    }
    return;
}
