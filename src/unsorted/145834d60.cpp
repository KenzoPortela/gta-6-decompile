#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145834d60.h"
#include "unsorted/140886720.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/14131afa0.h"
#include "unsorted/143013bf0.h"
#include "unsorted/144fd51c0.h"

struct class_1463b7340 *class_1463b7340::ctor_2()
{
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->ctor();
    this->vt = ((struct class_1463b7340_vtbl *)((void *)&g_1463b7340));
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x160_64 = sub_145834db0();
    this->f0x174_32 = (uint32_t)sub_144fd53c0();
    return this;
}

int32_t sub_145834db0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146a97e98 + 1;
    *(uint32_u *)&g_146a97e98 = v1;
    return v1;
}
