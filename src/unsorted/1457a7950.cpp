#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7950.h"
#include "unsorted/1413db550.h"
#include "unsorted/144269b30.h"

void class_146646db0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146646db0_vtbl *)((void *)&g_146646db0));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x38_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
