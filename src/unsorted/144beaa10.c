#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144beaa10.h"
#include "unsorted/1400fb700.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

int32_t sub_144beaa10(void)
{
    uint32_t v1, v2;
    struct s_144beaa10_32 *v3;
    uint32_t local_c;

    sub_144f61e80(&local_c);
    v1 = local_c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144beaa10_32 *)sub_144f61f30(v1);
        if (v3 == NULL || v3->f0x344_8 == 7) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)(sub_144f61f30(local_c) + 945);
        }
    }
    return v2;
}
