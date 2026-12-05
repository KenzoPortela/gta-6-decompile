#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579d360.h"
#include "unsorted/14066ecb0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1416ab230.h"
#include "unsorted/1419c24c0.h"

void class_1466415a0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1466415a0_vtbl *)((void *)&g_1466415a0));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}
