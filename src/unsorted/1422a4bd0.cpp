#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a4bd0.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422a4a10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457988c0.h"

struct class_14630f060 *sub_1422a4bd0(void *a1, uint32_t a2)
{
    struct class_14630f060 *v1;

    v1 = a1 - 40;
    sub_1422a4a80(a1 + 304);
    ((struct class_14630f060 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 56);
    }
    return v1;
}
