#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ea630.h"
#include "unsorted/140113960.h"
#include "unsorted/140a811e0.h"
#include "unsorted/1412d1ed0.h"
#include "unsorted/1429ea5c0.h"
#include "unsorted/143c60840.h"
#include "unsorted/145efc290.h"

void class_146309d60::vf5()
{
    struct s_1429ea630_32 *v1;

    v1 = (struct s_1429ea630_32 *)sub_140113960(this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x148_8 & 1) != 0) {
        if ((uint8_t)sub_140a813b0(((struct s_140032130_34 *)(v1))) != 0) {
            sub_145efc290(v1, 1); return;
        }
        sub_143c61640(v1); return;
    }
    return;
}
