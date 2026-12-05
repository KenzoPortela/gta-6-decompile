#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450ea720.h"
#include "unsorted/140001000.h"
#include "unsorted/140225380.h"
#include "unsorted/144ef6280.h"

int32_t sub_1450ea720(struct s_1450ea720_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 41) & 0x40) != 0 || (*(uint8_t *)(v1 + 181) & 0x40) != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_140225380(a1, 0x14f3a275);
}
