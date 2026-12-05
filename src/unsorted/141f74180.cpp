#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f74180.h"
#include "unsorted/140001000.h"
#include "unsorted/140f29fc0.h"
#include "unsorted/14129c7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1461d8570 *class_1461d8570::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1461d8570_vtbl *)((void *)&g_1461d8570));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
