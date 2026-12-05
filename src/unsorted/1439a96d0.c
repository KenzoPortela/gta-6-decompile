#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439a96d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140aa56b0.h"
#include "unsorted/14376fa10.h"
#include "unsorted/144ef63d0.h"
#include "unsorted/144ef6450.h"

void sub_1439a96d0(struct s_1439a96d0_0 *a1, void *a2)
{
    struct s_1439a96d0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_1439a96d0_33 *v4;
    struct s_1439a96d0_34 *v5;
    uint8_t local_50[40];

    v1 = (struct s_1439a96d0_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x24_32;
        if (v2 != 0) {
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == 0 || *(uint64_u *)(v3 + 32) == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v4 = (struct s_1439a96d0_33 *)sub_144ef6450(a1->f0x15c_16);
    sub_144ef63d0(local_50, a1);
    v5 = (struct s_1439a96d0_34 *)sub_14376fe50(*(uint16_u *)(v3 + 248), v4->f0x28_32, local_50);
    if (v5 != NULL) {
        v6 = v5->f0x4_32;
        if (v6 != 0) {
            *(uint32_u *)a2 = v6;
            return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
