#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a339b0.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/140810f10.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141a339b0(struct class_14639fcd0 *a1)
{
    ((struct class_14639fcd0 *)(a1))->sub_141a339e0();
    a1->f0x8_64 = 0;
    return (__tailcall_value(uint64_t, (((struct class_14639fcd0 *)(a1))->vf2())));
}

void class_14639fcd0::sub_141a339e0()
{
    if ((uint64_t)this->vt != 0) {
        sub_1455dcbb0();
        this->vt = ((struct class_14639fcd0_vtbl *)((void *)0));
    }
    return;
}
