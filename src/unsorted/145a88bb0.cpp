#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a88bb0.h"
#include "unsorted/142bea610.h"
#include "unsorted/144d9a260.h"

void sub_145a88bb0(void)
{
    struct class_14633f220 *v1;

    v1 = (struct class_14633f220 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14633f220 *)(v1))->ctor();
    }
    return;
}

struct class_14633f220 *class_14633f220::ctor()
{
    this->vt = ((struct class_14633f220_vtbl *)((void *)&g_14633f220));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}
