#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142407810.h"
#include "unsorted/14006b940.h"
#include "unsorted/142407cf0.h"
#include "unsorted/144d9a260.h"

void sub_142407810(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 32;
    ((struct class_1461d7020 *)((struct class_1461d7020 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
