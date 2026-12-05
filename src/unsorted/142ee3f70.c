#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ee3f70.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14095c970.h"

uint64_t sub_142ee3f70(struct s_142ee3f70_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4;

    ((void (*)(FD_ANYARGS))sub_14095c970)(a1,   &v1);
    v2 = (void *)a1->f0x48_64;
    v3 = v2 == NULL;
    v4 = (a2 == 0) | v3;
    if (v4 != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    return VCALL(v2, 3)(v2, a2, v4);
}
