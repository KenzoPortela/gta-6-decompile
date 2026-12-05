#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb1bb0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14010a760.h"
#include "unsorted/1450a1260.h"

int8_t sub_144fb1bb0(uint32_t a1)
{
    struct s_144fb1bb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_144fb1bb0_32 *)sub_1450a16e0(a1);
    v2 = v1->f0x154_32;
    v3 = (void *)v1->f0x158_64;
    sub_14010a760(v2, v3, &local_1c);
    if (local_1c == 0x69bf94f9) {
        v4 = 1;
    } else {
        sub_14010a760(v2, v3, &local_20);
        v4 = local_20 == 0x5c0bdd1f;
    }
    return v4;
}
