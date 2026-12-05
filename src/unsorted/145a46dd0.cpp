#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a46dd0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1419ec400.h"
#include "unsorted/141c9a440.h"
#include "unsorted/1457a21c0.h"

void sub_145a46dd0(uint64_t a1, struct class_14647cb10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cb10 *)(a2))->ctor(); return;
}

struct class_14647cb10 *class_14647cb10::ctor()
{
    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->ctor();
    this->vt = ((struct class_14647cb10_vtbl *)((void *)&g_14647cb10));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    return this;
}
