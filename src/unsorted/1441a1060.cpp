#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441a1060.h"
#include "unsorted/140001000.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1407391f0.h"
#include "unsorted/140f318e0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1465b1bb0 *class_1465b1bb0::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->ctor(a2);
    this->vt = ((struct class_1465b1bb0_vtbl *)((void *)&g_1465b1bb0));
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    return this;
}

struct class_1465b1bb0 *class_1465b1bb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = ((struct class_1465b1bb0_vtbl *)((void *)&g_1465b1bb0));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->vt = ((struct class_1465b1bb0_vtbl *)((void *)&g_1465b0510));
    v2 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
