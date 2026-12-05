#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f3940.h"
#include "unsorted/140014c60.h"
#include "unsorted/14016cf40.h"
#include "unsorted/140b240f0.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"

void sub_1452f3940(struct s_144ede720_0 *a1, struct s_1452f3940_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140b24580_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140b24580_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_140b243e0(v1, local_c); return;
        }
    }
    return;
}
