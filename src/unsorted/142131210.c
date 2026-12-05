#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142131210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cc50.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1451e8d80.h"

int32_t sub_142131210(struct s_1451e9290_0 *a1)
{
    struct s_142131210_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_142131210_32 *)sub_1451e9290(a1);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = v1->f0x8c_8;
        v2 = v3 != 0 ? (uint32_t)(v3 != 1) + 1 : 0;
    }
    return v2;
}
