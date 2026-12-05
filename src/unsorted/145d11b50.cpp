#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d11b50.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141be4d30.h"
#include "unsorted/144d9a260.h"

struct class_146385020 *class_146385020::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146385020_vtbl *)((void *)&g_146385020));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
