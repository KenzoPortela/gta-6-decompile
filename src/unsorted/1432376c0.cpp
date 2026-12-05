#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432376c0.h"
#include "unsorted/1403568b0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144f97130.h"

struct class_1466c83b0 *class_1463dafe0__vf1(uint64_t a1, struct s_140c71760_1 *a2, uint32_t a3)
{
    struct class_1466c83b0 *v1;
    uint64_t local_20;

    v1 = (struct class_1466c83b0 *)sub_144f97130(104);
    if (v1 != NULL) {
        ((struct class_1466c83b0 *)(v1))->ctor(a2);
    }
    local_20 = (uint64_t)v1;
    sub_143234890(&local_20, a3);
    return (struct class_1466c83b0 *)local_20;
}
