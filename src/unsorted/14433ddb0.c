#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14433ddb0.h"
#include "unsorted/140735dc0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f9fd70.h"

int8_t sub_14433ddb0(uint32_t a1)
{
    uint64_t v1;
    struct s_14433ddb0_32 *v2;
    uint8_t v3;

    v1 = sub_144ef6280(a1);
    v2 = (struct s_14433ddb0_32 *)sub_144fa1860(a1);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        v3 = 0;
    } else {
        v3 = 1;
        if ((*(uint8_t *)(v1 + 82) & 2) == 0 && (*(uint8_t *)(v1 + 222) & 2) == 0) {
            v3 = v2->f0xe69_8 >> 7;
        }
    }
    return v3;
}
