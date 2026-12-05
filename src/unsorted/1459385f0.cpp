#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459385f0.h"
#include "unsorted/1411d3050.h"
#include "unsorted/1411d3080.h"
#include "unsorted/142f15310.h"
#include "unsorted/142f15320.h"
#include "unsorted/144d9a260.h"

void sub_1459385f0(void)
{
    struct class_14639d360 *v1;

    v1 = (struct class_14639d360 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14639d360 *)(v1))->ctor_2();
    }
    return;
}

struct class_14639d360 *class_14639d360::ctor_2()
{
    ((struct class_14639bab0 *)((struct class_14639bab0 *)this))->ctor();
    this->vt = ((struct class_14639d360_vtbl *)((void *)&g_14639d360));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x38_32 = 1000;
    return this;
}
