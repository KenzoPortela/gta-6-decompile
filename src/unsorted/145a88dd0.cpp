#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a88dd0.h"
#include "unsorted/1407cc710.h"
#include "unsorted/141483480.h"
#include "unsorted/142cde2a0.h"

void sub_145a88dd0(uint64_t a1, struct class_14634e700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634e700 *)(a2))->ctor(); return;
}

struct class_14634e700 *class_14634e700::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634e700_vtbl *)((void *)&g_14634e700));
    this->f0x28_64 = 0x3f00000000000000;
    this->f0x30_64 = 0;
    sub_1407cc710(((char *)((void *)this)) + 56);
    return this;
}
