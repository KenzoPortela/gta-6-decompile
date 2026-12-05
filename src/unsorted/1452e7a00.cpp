#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/140003a10.h"
#include "unsorted/14005a070.h"
#include "unsorted/140515970.h"
#include "unsorted/1424709c0.h"

struct class_1461ecb50 *class_1461ecb50::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1461ecb50_vtbl *)((void *)&g_1461ecb50));
    this->f0x20_64 = a2;
    this->f0x28_64 = a3;
    this->f0x30_64 = 0;
    this->f0x38_8 = this->f0x38_8 & 0xfc;
    return this;
}
