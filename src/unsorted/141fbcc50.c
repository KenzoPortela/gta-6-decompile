#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbcc50.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140a54d90.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

int8_t sub_141fbcc50(uint32_t a1)
{
    uint32_t v1;
    struct s_141fbcc50_32 *v2;
    struct s_141fbcc50_33 *v3;
    uint32_t local_c;

    sub_1454bfed0(&local_c, a1);
    v1 = local_c;
    if (v1 != 0) {
        v2 = (struct s_141fbcc50_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            v3 = (struct s_141fbcc50_33 *)sub_144f61f30(v1);
            return v3->f0x378_64 != 0;
        }
    }
    return 0;
}
