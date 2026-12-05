#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456dd860.h"
#include "unsorted/144db7b80.h"

int32_t sub_1456dd860(uint32_t a1)
{
    struct s_1456dd860_32 *v1;
    uint32_t v2;

    v1 = (struct s_1456dd860_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 260);
    }
    return v2;
}
