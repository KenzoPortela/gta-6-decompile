#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14423fc60.h"
#include "unsorted/140084350.h"
#include "unsorted/1405cb220.h"
#include "unsorted/145073c10.h"

uint64_t sub_14423fc60(void)
{
    struct s_14423fc60_32 *v1;
    void *v2;

    v1 = (struct s_14423fc60_32 *)sub_145073c10();
    v2 = (void *)v1->f0x910_64;
    if (v2 != NULL) {
        v1 = (struct s_14423fc60_32 *)VCALL(v2, 1)(v2, 0x1f13c983);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_14423fc60_32 *)sub_1405cb220(v2 + 408);
        }
    }
    return (uint64_t)v1;
}
