#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a2bd70.h"
#include "unsorted/142a2bd00.h"
#include "unsorted/142a2c210.h"
#include "unsorted/144d9a260.h"

void sub_142a2bd70(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 464;
    ((struct class_1463149a0 *)((struct class_1463149a0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
