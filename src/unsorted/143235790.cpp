#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143235790.h"
#include "unsorted/14031ef90.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bc85c0.h"

struct class_1465b6020 *class_1463db520__vf1(uint64_t a1, struct s_145bcc730_1 *a2, uint32_t a3)
{
    struct class_1465b6020 *v1;
    uint64_t local_18;

    v1 = (struct class_1465b6020 *)sub_144f97130(3168);
    if (v1 != NULL) {
        ((struct class_1465b6020 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465b6020 *)local_18;
}
