#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579a440.h"
#include "unsorted/142ce2910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a0fc0.h"

struct class_14634df80 *class_14634df80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
