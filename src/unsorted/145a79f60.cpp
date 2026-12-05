#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a79f60.h"
#include "unsorted/140013790.h"
#include "unsorted/1403df190.h"
#include "unsorted/1406891d0.h"
#include "unsorted/14080bcf0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140f1f330.h"
#include "unsorted/1416cbe00.h"
#include "unsorted/14195f950.h"
#include "unsorted/141ac9e80.h"
#include "unsorted/141ca1cd0.h"
#include "unsorted/141cf06d0.h"
#include "unsorted/141d02b80.h"
#include "unsorted/14375adf0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145a7a130.h"
#include "unsorted/145a7a170.h"

void sub_145a79f60(struct s_141ca1cd0_0 *a1, void *a2)
{
    int64_t v1;
    uint128_t v2;

    v1 = ((int64_t (*)(FD_ANYARGS))sub_145a79fa0)(a2,   &v2);
    sub_145a7a070(a1, insert128(v2, as_u32((float)(int64_t)(uint64_t)(uint32_t)v1 * 0.001f), 0, 32), a2); return;
}

int64_t sub_145a79fa0(void *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_145a79fe0() != 0) {
        v1 = sub_14375e070(a1);
    } else {
        v1 = sub_141d02b80(a1);
    }
    return f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)v1 * 720.0f);
}

uint64_t sub_145a79fe0(void)
{
    uint32_t local_10;
    uint32_t local_c;

    sub_14195fac0(&local_10);
    sub_1403df4b0(&local_c, local_10);
    return sub_145a7a010(local_c);
}

uint64_t sub_145a7a010(uint64_t a1)
{
    return sub_145a7a020(a1);
}

uint64_t sub_145a7a020(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 200))(v1, a1);
}

int8_t sub_145a7a050(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    sub_141ac9e80();
    v1 = *(uint8_t *)(sub_140f1f330(a2) + 164);
    return v1;
}

void sub_145a7a070(struct s_141ca1cd0_0 *a1, float a2, void *a3)
{
    void *v1;
    uint8_t local_a0[80];
    uint64_t local_40;

    ((struct class_1461c98a0 *)((struct class_1461c98a0 *)local_a0))->ctor_2();
    *(float_u *)&local_a0[76] = a2;
    sub_140c1b970(&local_40, a3);
    *(uint32_u *)&local_a0[52] = 0xbc0debb4;
    sub_145a7a170(a1, ((struct s_142f126e0_2 *)(local_a0)));
    sub_144fb0750(((void *)(local_40)));
    *(ptr_u *)local_a0 = (void *)&g_1466259a0;
    *(ptr_u *)&local_a0[16] = (void *)&g_1466259f8;
    v1 = *(ptr_u *)&local_a0[24];
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(ptr_u *)local_a0 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_a0)));
    return;
}
