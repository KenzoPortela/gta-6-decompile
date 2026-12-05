#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145db2560.h"
#include "unsorted/14042de80.h"
#include "unsorted/143dc9290.h"
#include "unsorted/145763fc0.h"

struct class_14654c350 *class_14654c350::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 18, 0, 0);
    this->vt = ((struct class_14654c350_vtbl *)((void *)&g_14654c350));
    this->f0x2138_64 = (uint64_t)"pH";
    *(uint128_u *)(((char *)((void *)this)) + 0x2778) = 0;
    this->f0x2788_64 = 0;
    return this;
}
