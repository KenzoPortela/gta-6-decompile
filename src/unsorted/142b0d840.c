#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b0d840.h"
#include "unsorted/140001000.h"
#include "unsorted/14162b900.h"
#include "unsorted/142ad8430.h"
#include "unsorted/142ad9060.h"
#include "unsorted/14528fe00.h"

void sub_142b0d840(uint64_t a1)
{
    struct s_142b0d840_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab7eb18;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)v1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, a1)   != 0) {
            v1->f0x34_32 = *(uint32_u *)&g_14abbef40;
            sub_14528fe00(&g_14ab7eab0, v1);
        }
        v1 = (struct s_142b0d840_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}
