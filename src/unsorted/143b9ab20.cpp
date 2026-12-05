#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9ab20.h"
#include "unsorted/143b99c70.h"
#include "unsorted/143b99d00.h"
#include "unsorted/144d9a260.h"

struct class_146530ad0 *sub_143b9ab20(struct class_146530ad0 *a1, uint32_t a2)
{
    ((struct class_146530ad0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
