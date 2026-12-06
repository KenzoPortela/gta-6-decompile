#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ebb90.h"
#include "unsorted/141dc0cb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct class_1461b1900 *sub_1422ebb90(struct class_1461b1900 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    a1->vt = (void *)&g_1461b1900;
    sub_141dc0cb0((void *)a1 + 32);
    v1 = a1->f0x28_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(a1, 48);
    }
    return a1;
}
