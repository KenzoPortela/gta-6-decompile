#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a98200.h"
#include "unsorted/140001000.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1414f3040.h"
#include "unsorted/141a7c370.h"
#include "unsorted/141a98a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_14636b720 *class_14636b720::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14636b720_vtbl *)((void *)&g_14636b720));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
