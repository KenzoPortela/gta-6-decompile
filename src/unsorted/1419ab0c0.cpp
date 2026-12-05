#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ab0c0.h"
#include "unsorted/144d9a260.h"

void sub_1419ab0c0(void)
{
    struct class_1463b9eb8 *v1;

    v1 = (struct class_1463b9eb8 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463b9eb8 *)(v1))->ctor();
    }
    return;
}

struct class_1463b9eb8 *class_1463b9eb8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b9eb8_vtbl *)((void *)&g_1463b9eb8));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 0;
    return this;
}
