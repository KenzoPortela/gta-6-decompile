#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ce380.h"
#include "unsorted/14112d7c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ef5420.h"

struct s_1439ce380_16 *sub_1439ce380(void)
{
    struct s_1439ce380_16 *v1;

    v1 = (struct s_1439ce380_16 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        sub_145ef5420(v1);
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}
