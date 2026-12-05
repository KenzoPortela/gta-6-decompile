#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f4b20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140fe7230.h"

void sub_1420f4b20(uint32_t a1)
{
    struct s_1420f4b20_32 *v1;

    v1 = (struct s_1420f4b20_32 *)sub_140fe7230(a1);
    if (v1 != NULL) {
        v1->f0x148_8 = v1->f0x148_8 & 0xfd;
    }
    return;
}
