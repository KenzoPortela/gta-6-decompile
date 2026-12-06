#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c40ee0.h"
#include "unsorted/141897770.h"
#include "unsorted/141e297a0.h"
#include "unsorted/141e393c0.h"

int32_t sub_145c40ee0(struct class_14655d430 *a1)
{
    uint64_t rbx;
    struct class_14655da90 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_141e393c0(&local_18, (void *)a1 + 320, (void *)a1 + 316, (void *)a1 + 288);
    v1 = (struct class_14655da90 *)local_18;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
