#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203ac20.h"
#include "unsorted/144ef6280.h"

int8_t sub_14203ac20(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 42) & 0x20) == 0 && (*(uint8_t *)(v1 + 182) & 0x20) == 0) {
            return 0;
        }
    }
    return 1;
}
