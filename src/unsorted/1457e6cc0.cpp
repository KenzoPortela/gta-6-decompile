#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e6cc0.h"
#include "unsorted/142c29fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457e6ea0.h"

struct class_146343220 *class_146343220::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
