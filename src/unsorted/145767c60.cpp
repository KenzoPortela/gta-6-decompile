#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145767c60.h"
#include "unsorted/1419507d0.h"
#include "unsorted/144237070.h"
#include "unsorted/144f97130.h"
#include "unsorted/145767cc0.h"
#include "unsorted/145767d00.h"

uint64_t sub_145767c60(struct s_145767c60_0 *a1)
{
    struct class_146641380 *v1;

    if (a1->f0x30_32 == 2) {
        v1 = (struct class_146641380 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_146641380 *)(v1))->ctor();
            sub_145767cc0(a1, ((char *)((void *)v1)) + 32, sub_145767d00());
            v1->f0x8_32 = a1->f0x8_32;
            return (uint64_t)v1;
        }
        sub_145767d00();
    }
    return 0;
}
