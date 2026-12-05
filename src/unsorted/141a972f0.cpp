#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a972f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140486630.h"
#include "unsorted/141903fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1467019a0 *class_1467019a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1467019a0::dtor()
{
    uint32_t v1;
    uint64_t v2;
    struct s_141a97320_32 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_1467019a0_vtbl *)((void *)&g_1467019a0));
    v1 = this->f0x9c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_140108a20_32 *)(*(ptr_u *)(((char *)((void *)this)) + v2 + 160)));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, (v3->f0x10_8 & 2) == 0);
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    this->f0x98_64 = 16;
    v4 = (struct s_1450cb0e0_0 *)this->f0x120_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 288);
    }
    this->f0x120_64 = 0;
    this->f0x98_64 = 16;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
