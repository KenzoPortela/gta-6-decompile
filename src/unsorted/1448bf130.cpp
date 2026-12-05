#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448bf130.h"
#include "unsorted/1448bee60.h"
#include "unsorted/144d9a260.h"

struct class_14671f220 *class_14671f220::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671f220_vtbl *)((void *)&g_14671f220));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
