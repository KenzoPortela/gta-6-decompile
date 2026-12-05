#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bac670.h"
#include "unsorted/14005a070.h"
#include "unsorted/1409487d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451e1780.h"

struct class_146187c20 *sub_144bac670(struct class_146187c20 *a1, uint32_t a2)
{
    sub_14094c990(((char *)((void *)a1)) + 48);
    ((struct class_146187c20 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
