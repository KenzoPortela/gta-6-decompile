#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed0fc0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1410bee90.h"
#include "unsorted/143032d40.h"

void sub_145ed0fc0(struct class_1463b0070 *a1, struct s_145ed0fc0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if ((a1->f0x15a_8 & 1) != 0) {
        v1 = a2->f0x264_32;
        sub_143039060(v1, a3);
        a1->f0x15a_8 = a1->f0x15a_8 & 0xfe;
    }
    return;
}
