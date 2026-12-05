#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145861cd0.h"
#include "unsorted/143ae1910.h"
#include "unsorted/144d9a260.h"

void sub_145861cd0(void)
{
    struct class_146529050 *v1;

    v1 = (struct class_146529050 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146529050 *)(v1))->ctor();
    }
    return;
}

struct class_146529050 *class_146529050::ctor()
{
    this->vt = ((struct class_146529050_vtbl *)((void *)&g_146529050));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
