#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142388d60.h"
#include "unsorted/142386c90.h"
#include "unsorted/142388ce0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

int8_t class_1461cc3a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142388df0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387350(v1);
    }
    return 1;
}

void *class_1461cc3a0__vf1(uint64_t a1, void *a2)
{
    sub_142388df0(a2);
    return a2;
}

struct class_1461cc3a0 *class_1461cc3a0::vf4(uint32_t a2)
{
    sub_144fb0750(((void *)(this->f0x20_64)));
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142388df0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687ae58;
    return;
}
