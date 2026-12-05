#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419c390.h"
#include "unsorted/140051d40.h"
#include "unsorted/144f96b80.h"
#include "unsorted/14515da00.h"

uint64_t sub_14419c390(void)
{
    struct s_14419c390_32 *v1;

    v1 = (struct s_14419c390_32 *)sub_144f96b80();
    if (v1 == NULL) {
        return 0;
    }
    return sub_14515da00(v1->f0x30_8, v1->f0x9c_32);
}
