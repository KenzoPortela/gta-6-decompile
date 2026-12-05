#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b52d90.h"
#include "unsorted/140001000.h"
#include "unsorted/141102d60.h"
#include "unsorted/143b52cd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452d56f0.h"

struct class_14652cc68 *class_14652cc68::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_14652cc68_vtbl *)((void *)&g_14652cc68));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 84)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
