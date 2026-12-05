#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b62130.h"
#include "unsorted/140001000.h"
#include "unsorted/140486630.h"
#include "unsorted/144890840.h"
#include "unsorted/144c73470.h"
#include "unsorted/144c73520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1467117f0 *class_1467117f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1467117f0::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1467117f0_vtbl *)((void *)&g_1467117f0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x120_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 288);
    }
    this->f0x120_64 = 0;
    this->vt = ((struct class_1467117f0_vtbl *)((void *)&g_1467114d0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 200)));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
