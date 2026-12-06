#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234ec60.h"
#include "unsorted/1401fef90.h"
#include "unsorted/14087d240.h"
#include "unsorted/14234e800.h"
#include "unsorted/14234e840.h"
#include "unsorted/144d9a260.h"

struct class_1461bcc30 *sub_14234ec60(struct s_14234ec60_0 *a1, uint32_t a2)
{
    struct class_1461bcc30 *v1;
    uint64_t v2;

    v1 = (void *)a1 - 24;
    sub_14087d240((void *)a1 + 376);
    v2 = a1->f0x180_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x180_64 = 0;
    ((struct class_1461bcc30 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 160);
    }
    return v1;
}
