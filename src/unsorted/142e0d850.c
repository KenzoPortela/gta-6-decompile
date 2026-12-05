#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e0d850.h"
#include "unsorted/1407cc710.h"
#include "unsorted/140aabe60.h"
#include "unsorted/144d9a260.h"

void sub_142e0d850(void)
{
    struct s_142e0d850_32 *v1;
    uint64_t v2;

    v1 = (struct s_142e0d850_32 *)sub_144d9c160(104);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v2 = 4;
        do {
            sub_1407cc710((void *)v1 + v2);
            v2 = v2 + 8;
        } while (v2 != 100);
        v1->f0x64_32 = 0;
    }
    return;
}
