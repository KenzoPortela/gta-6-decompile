#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e57250.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/141336710.h"

struct class_1466314a8 *class_1466314a8::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}
