#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142123e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140225460.h"
#include "unsorted/144eae470.h"
#include "unsorted/14528ee90.h"

void sub_142123e00(struct s_142123e00_0 *a1, uint32_t a2)
{
    struct s_142123e00_32 *v1;
    uint32_t v2;
    struct s_142123e00_33 *v3;

    v1 = (struct s_142123e00_32 *)sub_144eae890(a2);
    if (v1 != NULL) {
        v2 = a1->f0xbc_32;
        if (v2 != 0) {
            v3 = (struct s_142123e00_33 *)sub_14528ee90(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x10_32 = v3->f0x10_32 & ~v2;
            }
        }
    }
    return;
}
