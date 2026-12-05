#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f399e0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/144d9fa60.h"

int8_t sub_144f399e0(uint32_t a1)
{
    struct s_144f399e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f399e0_32 *)sub_144d9fa60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_64 != 0;
    }
    return v2;
}
