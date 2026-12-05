#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142701340.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_14623ecc0 *class_14623ecc0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    void *v1;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 374;
    this->vt = ((struct class_14623ecc0_vtbl *)((void *)&g_14623ecc0));
    v1 = ((char *)((void *)this)) + 160;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(v1)), 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 176)), 2);
    }
    this->f0xc0_8 = a4;
    return this;
}

struct class_14623ecc0 *class_14623ecc0::vf1()
{
    struct class_14623ecc0 *v1;

    v1 = (struct class_14623ecc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14623ecc0_vtbl *)((void *)&g_1462ccd30));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 374;
        v1->vt = ((struct class_14623ecc0_vtbl *)((void *)&g_14623ecc0));
    }
    return v1;
}

struct class_1462ccd30 *class_1462ccd30::vf1()
{
    struct class_1462ccd30 *v1;

    v1 = (struct class_1462ccd30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462ccd30_vtbl *)((void *)&g_1462ccd30));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 374;
    }
    return v1;
}
