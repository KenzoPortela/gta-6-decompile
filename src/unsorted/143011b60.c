#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143011b60.h"
#include "unsorted/1401268b0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/143d9ad30.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145a79f60.h"

void sub_143011b60(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_48[64];

    v1 = a1;
    if (a2 < 0) {
        sub_142234410(local_48, "CHEAT%d", v1);
    } else {
        sub_142234410(local_48, "CHEAT%d_%d", v1, (uint32_t)a2);
    }
    v2 = (void *)sub_143d9ad30(local_48);
    sub_144ec8b40();
    sub_145a79f60(sub_1401268f0(), v2);
    return;
}
