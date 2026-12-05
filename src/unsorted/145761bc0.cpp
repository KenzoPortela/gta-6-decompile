#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145761bc0.h"
#include "unsorted/14147b8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145761bf0.h"

struct class_1461adc00 *sub_145761bc0(struct class_1461adc00 *a1, uint32_t a2)
{
    ((struct class_1461adc00 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
