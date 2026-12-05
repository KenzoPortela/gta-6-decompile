#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494f700.h"
#include "unsorted/1413db550.h"

void sub_14494f700(uint64_t a1, struct class_14671a010 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14671a010;
        a2->f0x8_64 = 0;
        *(uint64_u *)((void *)a2 + 32) = 0;
        *(uint32_u *)((void *)a2 + 40) = 0;
    }
    return;
}
