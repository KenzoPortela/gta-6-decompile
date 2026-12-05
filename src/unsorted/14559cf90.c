#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559cf90.h"
#include "unsorted/140321c30.h"
#include "unsorted/145073c10.h"

int8_t class_14664a8f0__vf4(void)
{
    struct s_14559cf90_32 *v1;
    uint8_t v2;
    struct s_14559cf90_33 *v3;

    v1 = (struct s_14559cf90_32 *)sub_145073c10();
    if (v1->f0xbfc_16 == 5) {
        v2 = 1;
    } else {
        v3 = (struct s_14559cf90_33 *)sub_145073c10();
        v2 = v3->f0xbfc_16 == 2;
    }
    return v2;
}
