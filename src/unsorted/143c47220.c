#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c47220.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/140521ee0.h"

void sub_143c47220(struct s_143c47220_0 *a1)
{
    uint32_t v1;

    sub_1400fd6e0(a1);
    v1 = a1->f0x30_32;
    a1->f0x30_32 = v1 + 1;
    if (v1 == 0) {
        if ((int32_t)a1->f0x3c_32 <= 3) {
            a1->f0x3c_32 = 4;
        }
    }
    sub_140522430(a1); return;
}
