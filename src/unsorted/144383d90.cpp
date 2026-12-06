#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144383d90.h"
#include "unsorted/140003340.h"
#include "unsorted/14001b330.h"
#include "unsorted/14390e240.h"
#include "unsorted/14436e520.h"
#include "unsorted/144f136d0.h"

void *sub_144383d90(void *a1, struct s_144383d90_1 *a2, struct s_14436f070_1 *a3)
{
    uint32_t v1;
    void *v2;

    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = a1 + 16;
    ((struct class_146681330 *)((struct class_146681330 *)v2))->ctor();
    sub_14436f070(v2, a3);
    return a1;
}
