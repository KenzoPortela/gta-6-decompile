#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7cba0.h"
#include "unsorted/140060340.h"
#include "unsorted/143c47280.h"
#include "unsorted/14488fbd0.h"
#include "unsorted/144c7caa0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"

int32_t class_1467027b0::vf15()
{
    void *v1;
    struct s_14488fbd0_0 *v2;
    struct s_143c475b0_0 *v3;
    uint32_t v4;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 30) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_14488fbd0_0 *)local_20;
    if (v2 == NULL) {
        return 5;
    }
    v3 = (struct s_143c475b0_0 *)sub_14488fbd0(v2);
    if (v3 == NULL) {
        v4 = 5;
    } else if ((uint8_t)sub_143c475b0(v3) != 0) {
        v4 = 0;
    } else if ((uint8_t)sub_143c475f0(v3) != 0) {
        v4 = 0;
    } else {
        v4 = (uint64_t)(uint8_t)sub_143c47630(v3) * 3 + 2;
    }
    return v4;
}
