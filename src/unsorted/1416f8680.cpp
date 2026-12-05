#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f8680.h"
#include "unsorted/14052fa30.h"
#include "unsorted/144d9a260.h"

void sub_1416f8680(void)
{
    struct class_146529860 *v1;

    v1 = (struct class_146529860 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146529860 *)(v1))->ctor();
    }
    return;
}

struct class_146529860 *class_146529860::ctor()
{
    this->vt = ((struct class_146529860_vtbl *)((void *)&g_146529860));
    this->f0x8_64 = 0;
    return this;
}
