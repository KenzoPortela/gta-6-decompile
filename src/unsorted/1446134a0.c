#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446134a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/142434c60.h"
#include "unsorted/145073c10.h"

int8_t class_146649b10__vf4(void)
{
    uint8_t v1;
    struct s_1446134a0_33 *v2;
    struct s_1446134a0_34 *v3;

    if (*(uint8_t *)(sub_145073c10() + 2952) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1446134a0_33 *)sub_145073c10();
        if (v2->f0xb78_32 != 0) {
            v1 = 1;
        } else {
            v3 = (struct s_1446134a0_34 *)sub_145073c10();
            v1 = v3->f0xb7c_32 != 0;
        }
    }
    return v1;
}
