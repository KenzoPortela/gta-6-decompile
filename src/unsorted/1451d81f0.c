#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d81f0.h"
#include "unsorted/140005030.h"
#include "unsorted/14034efb0.h"

int8_t sub_1451d81f0(struct s_1451d81f0_0 *a1)
{
    struct s_1451d81f0_32 *rax;

    if (a1 != NULL) {
        rax = (struct s_1451d81f0_32 *)a1->f0x10_64;
        if (rax->f0x4_32 == rax->f0x0_32) {
            return 0;
        }
    }
    return 1;
}
