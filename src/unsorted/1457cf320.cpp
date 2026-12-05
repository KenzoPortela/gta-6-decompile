#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457cf320.h"
#include "unsorted/14020c490.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141269f80.h"
#include "unsorted/1412c7810.h"
#include "unsorted/14130ca10.h"

void sub_1457cf320(struct class_1466c0cb0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct class_1466c1590 *v2;

    v1 = a1->f0x140_32;
    v2 = (struct class_1466c1590 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_1466c1590 *)(v2))->ctor(((uint32_t)(a2 == 3) << 3) + ((uint64_t)((v1 >> 17) & 1) << 1));
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v2)), 0); return;
}
