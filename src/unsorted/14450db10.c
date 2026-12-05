#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450db10.h"
#include "unsorted/140001000.h"
#include "unsorted/142b324b0.h"
#include "unsorted/14450db00.h"

int8_t sub_14450db10(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_14450db10_32 *v1;

    v1 = (struct s_14450db10_32 *)sub_142b324b0(*(uint64_u *)sub_14450db00(), a1, a2);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x4_32;
    }
    return v1 != NULL;
}
