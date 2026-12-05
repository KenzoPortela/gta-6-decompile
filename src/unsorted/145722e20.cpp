#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145722e20.h"
#include "unsorted/140001000.h"
#include "unsorted/140321c30.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/140e12350.h"
#include "unsorted/141417770.h"
#include "unsorted/142457920.h"
#include "unsorted/1451dbdb0.h"

int32_t class_1461d8660::vf5(struct s_140001550_33 *a2)
{
    struct s_140e12630_0 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140e12630_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x1f0_64)));
    if (v1 == NULL) {
        return 2;
    }
    v2 = sub_1403da470(v1);
    if ((uint32_t)v2 != 1) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_14141a500(v1);
        v2 = 1;
    }
    a2->f0x4_32 = v3;
    return v2;
}
