#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234ecc0.h"
#include "unsorted/14087d240.h"
#include "unsorted/140b89e60.h"
#include "unsorted/14234e800.h"
#include "unsorted/14234e840.h"
#include "unsorted/144d9a260.h"

struct class_1461bcc30 *sub_14234ecc0(struct s_14234ecc0_0 *a1, uint32_t a2)
{
    struct class_1461bcc30 *v1;
    uint64_t v2;

    v1 = (void *)a1 - 16;
    sub_14087d240((void *)a1 + 384);
    v2 = a1->f0x188_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x188_64 = 0;
    ((struct class_1461bcc30 *)(v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(v1, 160);
    }
    return v1;
}
