#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd150.h"
#include "unsorted/140001000.h"
#include "unsorted/140fc6050.h"
#include "unsorted/142549d90.h"
#include "unsorted/1452da260.h"

void sub_143cdd150(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_143cdd150_32 *v1;
    uint32_t v2, v3, v4;

    if (a1 == NULL) {
        return;
    }
    if (a2 != 0) {
        if (sub_142549d90(a2) == 0) {
            return;
        }
    }
    v1 = (struct s_143cdd150_32 *)sub_1452da260(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x17f8_32 == a2) {
        return;
    }
    v1->f0x17f8_32 = a2;
    if (a2 != 0) {
        v2 = a2;
    } else {
        v3 = v1->f0x17f4_32;
        if (v3 != 0) {
            v2 = v3;
        } else {
            v4 = v1->f0x17f0_32;
            v2 = v4 != 0 ? v4 : 0xd6ff6d61;
        }
    }
    sub_140fc68b0((void *)v1 + 6016, v2, 1); return;
}
