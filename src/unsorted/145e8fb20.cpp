#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8fb20.h"
#include "unsorted/14139b230.h"
#include "unsorted/142f71d50.h"
#include "unsorted/144c04860.h"
#include "unsorted/144d9a260.h"

struct class_1466e5670 *class_1466e5670::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1466e5670_vtbl *)((void *)&g_1466e5670));
    sub_14139b230(((struct s_14139b230_0 *)(v1)));
    sub_14139b230(((struct s_14139b230_0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
