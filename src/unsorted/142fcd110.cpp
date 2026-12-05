#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcd110.h"
#include "unsorted/140acd510.h"
#include "unsorted/142fcc950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458200d0.h"

void sub_142fcd110(void)
{
    struct class_1463b47f0 *v1;

    v1 = (struct class_1463b47f0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463b47f0 *)(v1))->ctor();
    }
    return;
}

void sub_142fcd140(uint64_t a1, struct class_1463b47f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b47f0 *)(a2))->ctor(); return;
}

struct class_1463b47f0 *class_1463b47f0::ctor()
{
    ((struct class_1463b4760 *)((struct class_1463b4760 *)this))->ctor();
    this->vt = ((struct class_1463b47f0_vtbl *)((void *)&g_1463b47f0));
    sub_140acd510(((struct s_140004550_1 *)(((char *)((void *)this)) + 16)));
    this->f0x1c_16 = 0;
    this->f0x1e_8 = 0;
    this->f0x20_32 = 0;
    return this;
}
