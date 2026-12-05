#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c85c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140076f40.h"
#include "unsorted/140547ce0.h"
#include "unsorted/144ef6280.h"

void *sub_1453c85c0(struct s_1453c85c0_0 *a1)
{
    struct s_1453c85c0_32 *v1;
    struct s_1405480a0_0 *v2;

    v1 = (struct s_1453c85c0_32 *)sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_1405480a0_0 *)v1->f0x228_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1405480a0(v2) != 0) {
                return (void *)v2;
            }
        }
    }
    return (void *)a1 + 32;
}
