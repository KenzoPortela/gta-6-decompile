#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142378420.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff250.h"
#include "unsorted/140114120.h"
#include "unsorted/1401331f0.h"
#include "unsorted/140447980.h"
#include "unsorted/144fe0120.h"

int8_t sub_142378420(struct s_142378420_0 *a1, struct s_142378420_1 *a2)
{
    struct s_140447980_0 *v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = (struct s_140447980_0 *)sub_144fe0500(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140447980(v1) != 0) {
            return 0;
        }
    }
    sub_1401331f0(&local_1c, a1);
    v2 = local_1c;
    return (a2->f0xb8_32 == v2) & (v2 != 0);
}
