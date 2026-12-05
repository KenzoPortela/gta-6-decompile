#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436fc2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14077d170.h"
#include "unsorted/140cae420.h"
#include "unsorted/1441c0530.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f136d0.h"

void class_1464ca9d0::vf60()
{
    struct s_1436fc2a0_32 *v1;
    struct s_1436fc2a0_33 *v2;

    sub_1441c0530();
    this->f0x980_8 = 1;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436fc2a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
            if ((uint8_t)sub_14077d170(v2) == 0) {
                this->f0x980_8 = 0;
            }
        }
    }
    return;
}
