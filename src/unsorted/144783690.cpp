#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144783690.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140138e50.h"
#include "unsorted/1403113e0.h"
#include "unsorted/14039d290.h"
#include "unsorted/14039da60.h"
#include "unsorted/144770ea0.h"
#include "unsorted/1448a5ac0.h"
#include "unsorted/144ea3070.h"
#include "unsorted/14573c680.h"

void sub_144783690(struct class_14668baa0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14668b230 *v2;

    v1 = a5;
    if (a2 == 0xabb94907) {
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14573c680(((struct class_146676680 *)(a1)), (uint8_t)a4, 0, 0, a3, 0);
            return;
        }
        v2 = (struct class_14668b230 *)sub_1401379f0(56);
        ((struct class_14668b330 *)((struct class_14668b330 *)v2))->ctor();
        v2->f0x30_32 = a4;
        v2->f0x34_16 = 0;
        v2->f0x36_8 = a3;
        if (a3 != 0) {
            v2->f0x2d_8 = 1;
        }
        v2->vt = ((struct class_14668b230_vtbl *)((void *)&g_146677270));
        v2->f0x2c_8 = 1;
    } else {
        if (a2 == 0xadd23fff || a2 == 0) {
            return;
        }
        if ((uint8_t)sub_14039d920() != 0) {
            sub_14039da60(((struct class_146676680 *)(a1)), a2, (uint8_t)a4, 0, a3, 0, v1, 0);
            return;
        }
        v2 = (struct class_14668b230 *)sub_1401379f0(104);
        ((struct class_146675d60 *)((struct class_146675d60 *)v2))->ctor(a2, 0, a3, a4);
        v2->vt = ((struct class_14668b230_vtbl *)((void *)&g_1466772c0));
        v2->f0x2c_8 = 1;
        v2->f0x5d_8 = v1;
    }
    sub_144ea31c0(((struct class_146676680 *)(a1)), ((struct class_146675d60 *)(v2))); return;
}
