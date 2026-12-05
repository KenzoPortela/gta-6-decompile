#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d2340.h"
#include "unsorted/14042cc40.h"
#include "unsorted/1406f9820.h"
#include "unsorted/1406fcbc0.h"
#include "unsorted/14097c000.h"

void sub_1456d2340(struct class_14619ce68 *self, uint128_t a2)
{
    ((struct class_14619ce68 *)(self))->sub_1406fb450();
    if (*(float_u *)&g_1474f746c >= 1.0f) {
        ((struct class_14619ce68 *)(self))->sub_1406faf80();
        sub_1406fcbc0(0);
        ((struct class_14619ce68 *)(self))->sub_1406fadc0(a2); return;
    }
    ((struct class_14619ce68 *)(self))->sub_14097c470();
    if (self->f0x15c_32 == 0) {
        sub_1406fcbc0(0); return;
    }
    return;
}
