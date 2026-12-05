#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7e340.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1448d11e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b384b0.h"

struct class_14668ddb0 *class_14668ddb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668ddb0_vtbl *)((void *)&g_14668ddb0));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
