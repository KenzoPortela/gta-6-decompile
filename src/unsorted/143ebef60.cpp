#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ebef60.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/141b64940.h"
#include "unsorted/141c8caa0.h"
#include "unsorted/143ebd2a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451c4230.h"
#include "unsorted/1458699f0.h"

struct class_14655d620 *class_14655d620::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d620_vtbl *)((void *)&g_14655d5b0));
    ((struct class_14655d5b0 *)((struct class_14655d5b0 *)this))->vf12();
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 800)));
    ((struct class_14655d540 *)((struct class_14655d540 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
