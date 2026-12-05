#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dca190.h"
#include "unsorted/140001000.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140994f10.h"
#include "unsorted/140ec0cc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"

struct class_14652d500 *class_14652d500::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14652d500_vtbl *)((void *)&g_14652d500));
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
