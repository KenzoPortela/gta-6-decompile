#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aa0db0.h"
#include "unsorted/140001000.h"
#include "unsorted/14068ade0.h"
#include "unsorted/142a99240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_14631f590 *class_14631f590::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_14631f590_vtbl *)((void *)&g_14631f590));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 56)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
