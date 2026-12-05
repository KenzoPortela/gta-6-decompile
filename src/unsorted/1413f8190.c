#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f8190.h"
#include "unsorted/144da6540.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145304d90.h"

int8_t sub_1413f8190(uint32_t a1)
{
    uint64_t v1;
    struct s_1413f8190_32 *v2;

    if ((uint8_t)sub_145304d90(a1) != 0) {
        return 0;
    }
    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 22) & 8) != 0 || (*(uint8_t *)(v1 + 162) & 8) != 0) {
            return 0;
        }
    }
    v2 = (struct s_1413f8190_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v2 = (struct s_1413f8190_32 *)v2->f0x10a0_64;
        if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
            return 0;
        }
    }
    return 1;
}
