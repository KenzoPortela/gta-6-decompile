#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ea5b20.h"
#include "unsorted/140004b40.h"
#include "unsorted/140229980.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea5b80.h"

uint64_t sub_144ea5b20(struct class_14641ce20 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 1184;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) = 0;
    sub_140004b40(v1);
    sub_144ea5b80((void *)a1 + 1120, a2);
    return sub_144d9dab0(v1);
}
