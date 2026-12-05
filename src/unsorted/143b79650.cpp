#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b79650.h"
#include "unsorted/14154fb00.h"
#include "unsorted/143b79680.h"
#include "unsorted/144d9a260.h"

struct class_14652d710 *sub_143b79650(struct class_14652d710 *a1, uint32_t a2)
{
    ((struct class_14652d710 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
