#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eba40.h"
#include "unsorted/1430eb9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459a8150.h"

void *sub_1430eba40(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(56, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        ((struct class_1463ff400 *)((struct class_1463ff400 *)((uint64_t)v1 + 16)))->ctor_2();
    }
    return v1;
}
