#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9270.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426ff250.h"
#include "unsorted/143833250.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_14623aea0 *class_14623aea0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = ((char *)((void *)this)) + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    this->f0x10_32 = 336;
    this->vt = ((struct class_14623aea0_vtbl *)((void *)&g_14623aea0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v2)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_32 = a4;
    this->f0xc4_8 = v1;
    return this;
}

struct class_14623aea0 *class_14623aea0::vf1()
{
    struct class_14623aea0 *v1;

    v1 = (struct class_14623aea0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14623aea0_vtbl *)((void *)&g_1462ca0d0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_64 = this->f0xc0_64;
        v1->f0x10_32 = 336;
        v1->vt = ((struct class_14623aea0_vtbl *)((void *)&g_14623aea0));
    }
    return v1;
}
