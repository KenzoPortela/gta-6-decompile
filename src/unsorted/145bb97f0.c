#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb97f0.h"
#include "unsorted/14006b940.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/143e40490.h"

int32_t sub_145bb97f0(struct s_145bb97f0_0 *a1, struct s_145bb97f0_1 *a2, struct s_145bb97f0_2 *a3)
{
    uint32_t v1, v2;

    v1 = a3->f0x434_32;
    if (a2->f0x434_32 != v1) {
        sub_143e411f0(a1, v1);
    }
    v2 = a3->f0x430_32;
    a1->f0xe0_32 = v2;
    return v2;
}
