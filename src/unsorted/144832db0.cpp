#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144832db0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14087e0c0.h"

void sub_144832db0(void *a1, uint32_t a2)
{
    sub_144832dc0(((struct class_146680760 *)(((char *)(a1)) - 8)), a2); return;
}

struct class_146680760 *sub_144832dc0(struct class_146680760 *a1, uint32_t a2)
{
    ((struct class_146680760 *)(a1))->ctor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}
