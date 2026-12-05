#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c1ee80.h"
#include "unsorted/142c1ee30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a20d0.h"

struct class_14634a4f8 *class_14634a4f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
