#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b270.h"
#include "unsorted/143601f80.h"
#include "unsorted/143602060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

struct class_14647a670 *class_14647a670::deleting_dtor(uint32_t a2)
{
    ((struct class_146478970 *)((struct class_146478970 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
