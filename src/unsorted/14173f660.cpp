#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14173f660.h"
#include "unsorted/1414f3040.h"
#include "unsorted/1418b7700.h"
#include "unsorted/144d9a260.h"

void sub_14173f660(void)
{
    struct class_14636fe50 *v1;

    v1 = (struct class_14636fe50 *)sub_144d9c160(192);
    if (v1 != NULL) {
        ((struct class_14636fe50 *)(v1))->ctor();
    }
    return;
}

struct class_14636fe50 *class_14636fe50::ctor()
{
    this->f0x8_32 = 0;
    sub_1418b7700(((struct s_1418b7700_0 *)(((char *)((void *)this)) + 16)));
    this->f0xa0_32 = 0;
    this->vt = ((struct class_14636fe50_vtbl *)((void *)&g_14636fe50));
    this->f0xb4_8 = 1;
    this->f0xb8_32 = 0x41a00000;
    this->f0xb0_32 = 0x170a35b6;
    return this;
}
