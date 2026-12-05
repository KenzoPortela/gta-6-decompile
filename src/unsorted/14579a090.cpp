#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a090.h"
#include "unsorted/141834350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a2150.h"

struct class_14634aba8 *class_14634aba8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
