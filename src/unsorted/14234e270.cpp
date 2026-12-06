#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234e270.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14087d240.h"
#include "unsorted/141d12a40.h"
#include "unsorted/14234e2b0.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14234e270(uint64_t a1, struct s_14234e270_1 *a2)
{
    uint64_t v1;

    sub_14087d240((void *)a2 + 400);
    v1 = a2->f0x198_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x198_64 = 0;
    return ((struct class_1461bcce0 *)((struct class_1461bcce0 *)a2))->dtor();
}
