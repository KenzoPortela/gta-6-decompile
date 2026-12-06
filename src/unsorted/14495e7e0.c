#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14495e7e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400ff260.h"

uint64_t sub_14495e7e0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1400ff260(a1, a2, a3);
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   == 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}
