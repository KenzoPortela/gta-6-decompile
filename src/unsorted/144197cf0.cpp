#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144197cf0.h"
#include "unsorted/140001000.h"
#include "unsorted/141aaff20.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/1441944b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145b84c70.h"

struct class_1465b0060 *class_1465b0060::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afeb0 *)((struct class_1465afeb0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0060_vtbl *)((void *)&g_1465b0060));
    this->f0x70_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = 0;
    return this;
}

struct class_1465b0060 *class_1465b0060::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    this->vt = ((struct class_1465b0060_vtbl *)((void *)&g_1465b0060));
    v1 = (struct s_1450cb0e0_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 128);
    }
    this->f0x80_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x78_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 120);
    }
    this->f0x78_64 = 0;
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
