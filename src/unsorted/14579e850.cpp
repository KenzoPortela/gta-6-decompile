#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579e850.h"
#include "unsorted/144216c20.h"
#include "unsorted/144d9a260.h"

struct class_146641500 *class_146641500::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 32);
    }
    return this;
}

void class_146641500::dtor()
{
    void *v1;

    this->vt = (void *)&g_146641500;
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
