#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142132570.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051d40.h"
#include "unsorted/140070340.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1412759d0.h"
#include "unsorted/144ecf830.h"

void sub_142132570(struct s_144ecff10_0 *a1, struct s_1412759d0_0 *a2, struct s_1412759d0_3 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142132570_32 *v1;
    struct class_1462e6510 *v2;
    uint8_t v3;
    uint8_t local_21;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142132570_32 *)a5;
    v2 = (struct class_1462e6510 *)sub_144ecff10(a1);
    local_21 = 1;
    if (((v1 == NULL) | (a4 != 0x844a54e)) == 0 && v1->f0x10_64 == 0) {
        v3 = v1->f0x18_64 == 0;
    } else {
        v3 = 0;
    }
    sub_1412759d0(a2, v2, 0, a3, &local_21, v3);
    return;
}
