#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff400.h"
#include "unsorted/14025c8f0.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/1419a1760.h"
#include "unsorted/144268f70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458dc220.h"

void sub_1445ff400(void)
{
    struct class_146647cb0 *v1;

    v1 = (struct class_146647cb0 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_146647cb0 *)(v1))->ctor();
    }
    return;
}

void sub_1445ff430(uint64_t a1, struct class_146647cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647cb0 *)(a2))->ctor(); return;
}

struct class_146647cb0 *class_146647cb0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647cb0_vtbl *)((void *)&g_146647cb0));
    ((struct class_146641800 *)((struct class_146641800 *)((uint64_t)this + 16)))->ctor();
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    this->f0x64_32 = 0;
    return this;
}

struct class_146647cb0 *class_146647cb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146647cb0_vtbl *)((void *)&g_146647cb0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
