#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a1500.h"
#include "unsorted/140001000.h"
#include "unsorted/140a34c60.h"
#include "unsorted/141167c60.h"
#include "unsorted/1415a1570.h"
#include "unsorted/142109640.h"
#include "unsorted/144ef6280.h"

void sub_1415a1500(struct class_14665cbc0 *a1)
{
    struct s_1415a1500_32 *v1;
    uint64_t v2;

    v1 = (struct s_1415a1500_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_1415a1570(v1, sub_141167c60(v1), 0, 1) != 0) {
        return;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 41) & 8) != 0 || (*(uint8_t *)(v2 + 181) & 8) != 0) {
            sub_142109640((void *)a1 + 478); return;
        }
    }
    return;
}
