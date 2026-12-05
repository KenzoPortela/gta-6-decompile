#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc97f0.h"
#include "unsorted/140086830.h"
#include "unsorted/140fd6200.h"
#include "unsorted/1415a7f00.h"

void sub_141bc97f0(uint32_t a1)
{
    struct s_141bc97f0_32 *v1;

    v1 = (struct s_141bc97f0_32 *)sub_140fd6200(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x14_32 != 0) {
        v1->f0x14_32 = 0;
        sub_1415a7f00(v1->f0x8_64 & 0xfffffffffffffff0, (void *)v1 + 16); return;
    }
    return;
}
