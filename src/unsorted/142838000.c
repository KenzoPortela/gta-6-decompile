#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142838000.h"
#include "unsorted/140101200.h"
#include "unsorted/144e52860.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"

int8_t sub_142838000(uint32_t a1)
{
    struct s_142838000_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142838000_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x48_8 & 0x20) != 0) {
        return 0;
    }
    v2 = sub_144ef6280(a1);
    if (v2 == 0 || ((*(uint8_t *)(v2 + 40) & 0x20) == 0 && (*(uint8_t *)(v2 + 180) & 0x20) == 0)) {
        return 1;
    }
    return 0;
}
