#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145830610.h"
#include "unsorted/140794050.h"
#include "unsorted/1418b7760.h"

void sub_145830610(int32_t a1)
{
    struct s_145830610_32 *v1;

    if (a1 != -1) {
        v1 = (struct s_145830610_32 *)sub_140794050((uint32_t)a1);
        if (v1 != NULL) {
            v1->f0x102c_32 = v1->f0x102c_32 + 1;
        }
    }
    return;
}
