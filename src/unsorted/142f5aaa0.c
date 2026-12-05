#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f5aaa0.h"
#include "unsorted/140b0a160.h"

void *sub_142f5aaa0(struct class_14639a458 *a1, uint32_t a2)
{
    if (a1->f0x138_32 <= a2) {
        return NULL;
    }
    return *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 56);
}
