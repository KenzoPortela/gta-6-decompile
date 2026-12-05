#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448e6a90.h"
#include "unsorted/140004380.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14438f660.h"
#include "unsorted/144390ee0.h"
#include "unsorted/144d9e2f0.h"

int32_t sub_1448e6a90(void *a1, void *a2)
{
    struct s_144d9e2f0_0 *v1;
    uint8_t local_20[32];

    v1 = *(ptr_u *)a2;
    *(uint64_u *)local_20 = *(uint64_u *)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_144391090;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144390950(v1, local_20);
    return 0;
}
