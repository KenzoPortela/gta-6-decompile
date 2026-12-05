#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419fd30.h"
#include "unsorted/140001000.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1407391f0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1465b1430 *class_1465b1430::deleting_dtor(uint32_t a2)
{
    ((struct class_1465b0510 *)((struct class_1465b0510 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465b1430__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xfd770e1c) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xce7f4cbe);
    }
    return v1;
}

void *class_1465b1430__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfd770e1c;
    return a2;
}

void class_1465b0510::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1465b0510_vtbl *)((void *)&g_1465b0510));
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
    v3 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
