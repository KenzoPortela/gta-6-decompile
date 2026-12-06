#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eaa640.h"
#include "unsorted/140118560.h"
#include "unsorted/1409634e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14525fba0.h"

struct class_1461b4f60 *class_1461b4f60__deleting_dtor(struct class_1461b4f60 *self, uint32_t a2)
{
    self->vt = (void *)&g_1461b4f60;
    sub_14525fba0((void *)self + 24);
    if (a2 != 0) {
        sub_144d9c130(self, 48);
    }
    return self;
}
