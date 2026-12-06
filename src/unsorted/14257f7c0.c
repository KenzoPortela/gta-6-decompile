#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14257f7c0.h"
#include "unsorted/140054d50.h"
#include "unsorted/140096e60.h"

void sub_14257f7c0(struct class_1461fd800 *a1, void *a2, void *a3)
{
    struct s_14257f7c0_32 *v1;

    a1->f0xe8_64 = (uint64_t)a2;
    a1->f0xf0_64 = (uint64_t)a3;
    v1 = (struct s_14257f7c0_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v1->f0xa8_64 = (uint64_t)a2;
        v1->f0xb0_64 = (uint64_t)a3;
    }
    return;
}
