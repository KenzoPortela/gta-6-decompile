#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c60b0.h"
#include "unsorted/140c81290.h"
#include "unsorted/1436b87e0.h"
#include "unsorted/1436b8be0.h"
#include "unsorted/144d9a260.h"

void sub_1458c60b0(void)
{
    struct class_1464a59f0 *v1;

    v1 = (struct class_1464a59f0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1464a59f0 *)(v1))->ctor();
    }
    return;
}

struct class_1464a59f0 *class_1464a59f0::ctor()
{
    ((struct class_1464a59c0 *)((struct class_1464a59c0 *)this))->ctor();
    this->vt = ((struct class_1464a59f0_vtbl *)((void *)&g_1464a59f0));
    return this;
}

struct class_1464a59c0 *class_1464a59c0::ctor()
{
    this->vt = ((struct class_1464a59c0_vtbl *)((void *)&g_1464a59c0));
    this->f0x8_8 = 1;
    this->f0x2f_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    return this;
}
