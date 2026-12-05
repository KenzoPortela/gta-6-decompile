#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143faafd0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140054d50.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/14156d970.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141b9b2e0.h"
#include "unsorted/1421c3410.h"
#include "unsorted/142cfe950.h"
#include "unsorted/143fab090.h"
#include "unsorted/144f97130.h"

void sub_143faafd0(void)
{
    struct class_1461fd800 *v1;
    struct s_143faafd0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_38;
    uint8_t local_28[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149977328));
    v1->f0x160_64 = (uint64_t)&g_149975a18;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = (void *)&g_149975a18;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142cfe950;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(&g_149975a18)), v1);
    v1->f0x180_32 = 0;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143fab090;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    local_38 = (uint64_t)v1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_28, 0x9b0c4f16);
    return;
}
