#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6730.h"
#include "unsorted/140004810.h"
#include "unsorted/140008ce0.h"
#include "unsorted/14005a070.h"
#include "unsorted/1402191c0.h"
#include "unsorted/14088add0.h"
#include "unsorted/1450e4f70.h"

uint64_t class_146187c20__vf13(struct class_146187c20 *self)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf12__purecall;
    if (v1 == (uint64_t)sub_140004810) {
        return 0;
    }
    if (v1 == (uint64_t)class_146187fe0__vf12) {
        return class_146187fe0__vf12((struct class_146187fe0 *)self, 144);
    }
    if (v1 == (uint64_t)class_1461883a0__vf12) {
        return class_1461883a0__vf12((struct class_1461883a0 *)self, 112);
    }
    return ((fn_t)v1)(self, class_1461883a0__vf12);
}
