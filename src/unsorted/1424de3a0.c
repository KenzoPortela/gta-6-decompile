#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424de3a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140e4f6b0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1435c4340.h"
#include "unsorted/143775b20.h"
#include "unsorted/143811c10.h"
#include "unsorted/143824eb0.h"
#include "unsorted/143b0d980.h"
#include "unsorted/143d20800.h"
#include "unsorted/143d22e80.h"
#include "unsorted/144d9a260.h"

void sub_1424de3a0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    sub_1435c4340();
    sub_143d20800();
    sub_143d22e80();
    sub_143b0d980();
    sub_143811c10();
    sub_143775b20();
    v1 = *(ptr_u *)&g_1499aad58;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(v1, 56);
    }
    v2 = *(ptr_u *)&g_1492e13a8;
    *(uint64_u *)&g_1499aad58 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(v2, 56);
    }
    *(uint64_u *)&g_1492e13a8 = 0;
    sub_143825440();
    v3 = *(ptr_u *)&g_1492e32c0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        sub_144d9c130(v3, 56);
    }
    *(uint64_u *)&g_1492e32c0 = 0;
    return;
}
