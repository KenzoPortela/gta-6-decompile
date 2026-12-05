#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc0be0.h"
#include "unsorted/140253860.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405ce140.h"
#include "unsorted/140a87f10.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/14501fbc0.h"

void sub_141fc0be0(struct s_141fc0be0_0 *a1, struct class_14631d4e0 *a2, struct s_141fc0be0_2 *a3, uint32_t a4)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_24;

    if ((uint8_t)sub_1450222d0((void *)a2 + 152, a4) != 0) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a3;
        if (a3 != NULL) {
            v1 = (struct s_144dd3550_0 *)sub_144ddb100(5);
            sub_144dd3330(a3->f0x8_32, &local_24);
            a1->f0x10_64 = sub_144dd3550(v1, local_24, 13);
        }
        a1->f0x18_32 = a4;
    }
    return;
}
