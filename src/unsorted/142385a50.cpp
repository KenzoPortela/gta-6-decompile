#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142385a50.h"
#include "unsorted/142382bf0.h"
#include "unsorted/144d9a260.h"

void sub_142385a50(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 96;
    ((struct class_1461cc960 *)((struct class_1461cc960 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
