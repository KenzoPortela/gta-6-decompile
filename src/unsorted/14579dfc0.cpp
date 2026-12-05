#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579dfc0.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/1416ab230.h"
#include "unsorted/144212980.h"
#include "unsorted/144d9a260.h"

struct class_146646b20 *class_146646b20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146646b20::dtor()
{
    void *v1;

    this->vt = ((struct class_146646b20_vtbl *)((void *)&g_146646b20));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}
