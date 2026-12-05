#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143010fb0.h"
#include "unsorted/143010f70.h"
#include "unsorted/144d9a260.h"

struct class_1463b8d30 *class_1463b8d30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463b8d30_vtbl *)((void *)&g_1463b8d30));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
