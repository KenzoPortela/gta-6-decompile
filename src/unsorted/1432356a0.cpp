#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432356a0.h"
#include "unsorted/140daa8f0.h"
#include "unsorted/140f318e0.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bd4ba0.h"

struct class_1463d9c70 *class_1463db580__vf1(uint64_t a1, struct s_140f31930_1 *a2, uint32_t a3)
{
    struct class_1463d9c70 *v1;
    uint64_t local_18;

    v1 = (struct class_1463d9c70 *)sub_144f97130(720);
    if (v1 != NULL) {
        ((struct class_1463d9c70 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1463d9c70 *)local_18;
}
