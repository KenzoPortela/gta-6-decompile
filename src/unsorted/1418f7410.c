#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f7410.h"
#include "unsorted/140095400.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/140343780.h"
#include "unsorted/14087f1a0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1418a1700.h"

void sub_1418f7410(struct class_146636ac0 *a1, struct s_140ebbaa0_0 *a2)
{
    void *v1;

    if (a1->f0x58_64 != 0) {
        v1 = (void *)a1->f0x50_64;
        sub_140ebba60(a2, VCALL(v1, 12)(v1));
        if ((uint8_t)sub_1418a1700(a2) != 0) {
            return;
        }
    }
    sub_14087f1a0(a2); return;
}
