#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584cc00.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140eccb60.h"
#include "unsorted/144ecf830.h"

void sub_14584cc00(struct class_146333ee0 *a1)
{
    uint64_t v1;
    struct class_14633ab50 *v2;
    struct s_14584cc00_32 *v3;

    sub_144ecf9d0(a1);
    if (a1->f0x240_32 == 0) {
        v1 = 3;
    } else {
        v2 = (struct class_14633ab50 *)a1->f0x2e8_64;
        if (v2 == NULL) {
            sub_144ecf9b0(); return;
        }
        v3 = (struct s_14584cc00_32 *)v2->f0x50_64;
        if (v3 == NULL) {
            sub_144ecf9b0(); return;
        }
        if ((v3->f0x22c_8 & 2) == 0 && v2->f0x48_64 != 0) {
            sub_140210500(v2);
        }
        if ((a1->f0x24c_8 & 4) != 0) {
            if ((a1->f0x2d4_8 & 1) == 0) {
                v1 = 1;
                sub_140ecd880(a1, v1);
                sub_144ecf9b0(); return;
            }
        }
        v1 = 2;
    }
    sub_140ecd880(a1, v1);
    sub_144ecf9b0(); return;
}
