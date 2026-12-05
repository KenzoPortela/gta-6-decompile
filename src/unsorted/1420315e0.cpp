#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420315e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140069cd0.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145237d80.h"

struct class_14646dd30 *class_14646dd30::deleting_dtor(uint32_t a2)
{
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    this->vt = ((struct class_14646dd30_vtbl *)((void *)&g_14646d530));
    sub_144fb0750(((void *)(this->f0x268_64)));
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
