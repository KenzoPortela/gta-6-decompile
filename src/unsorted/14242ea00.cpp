#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14242ea00.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140128cb0.h"
#include "unsorted/140d8f4e0.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"

struct class_14654d7e0 *class_14654d7e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14654d7e0_vtbl *)((void *)&g_14654d7e0));
    v1 = this->f0x98_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 71) & 0xfffffffffffffff0);
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
