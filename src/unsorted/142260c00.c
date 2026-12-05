#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142260c00.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14006abe0.h"
#include "unsorted/142260ba0.h"
#include "unsorted/1456c9cf0.h"

void sub_142260c00(struct s_142260c00_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142260c00_32 *v1;

    v1 = (struct s_142260c00_32 *)sub_1456ca000(a1, a2, a3);
    if (v1 != NULL) {
        v1->f0xdc_8 = a4;
        a1->f0x9c_32 = a1->f0x9c_32 + 1;
        a1->f0xa0_32 = a1->f0xa0_32 + 1;
    }
    return;
}
