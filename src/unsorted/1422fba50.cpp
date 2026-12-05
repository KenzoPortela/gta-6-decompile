#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fba50.h"
#include "unsorted/1422fa540.h"
#include "unsorted/1422fa550.h"
#include "unsorted/144d9a260.h"

void sub_1422fba50(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 24;
    ((struct class_1461aa270 *)((struct class_1461aa270 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
