#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458db4a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1445966a0.h"
#include "unsorted/1445adf30.h"
#include "unsorted/14503d800.h"
#include "unsorted/1456bed30.h"
#include "unsorted/1456d5d80.h"

struct class_1466350b0 *class_1466350b0::vf0(uint32_t a2)
{
    void *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_1466350b0::ctor_2()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1466350b0_vtbl *)((void *)&g_1466350b0));
    v1 = this->f0x50_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    sub_1456bed30(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 56)));
    sub_1458db520(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 32))); return;
}

void sub_1458db520(struct s_1458db520_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    struct s_14503e5c0_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1); return;
    }
    v4 = ((char *)(v1)) + v2 * 96 - 32;
    do {
        v5 = ((struct class_146568df0 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_14503e5c0(v5);
        }
        v4 = ((char *)(v4)) - 96;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    VCALL(v3, 12)(v3, v1); return;
}
