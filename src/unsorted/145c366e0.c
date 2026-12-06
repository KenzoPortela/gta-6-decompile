#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c366e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/141897770.h"
#include "unsorted/141e1fc10.h"

int32_t sub_145c366e0(uint32_t a1)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a1;
    sub_141e1fc10(&local_18, &local_1c);
    v1 = (struct s_141897a70_0 *)local_18;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
