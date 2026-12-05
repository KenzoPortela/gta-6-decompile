#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f13ef0.h"
#include "unsorted/1402a85c0.h"
#include "unsorted/142f14140.h"
#include "unsorted/144d9a260.h"

struct class_14639b670 *class_14639b670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
