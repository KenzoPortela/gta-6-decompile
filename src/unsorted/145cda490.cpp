#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cda490.h"
#include "unsorted/140001000.h"
#include "unsorted/14052f740.h"
#include "unsorted/141d54b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_146624f30 *class_146624f30::deleting_dtor(uint64_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146624f30_vtbl *)((void *)&g_146624f30));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
        a2 = (uint32_t)a2;
    }
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
