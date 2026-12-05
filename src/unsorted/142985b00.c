#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985b00.h"
#include "unsorted/140006410.h"
#include "unsorted/140048b50.h"
#include "unsorted/1414e7f30.h"
#include "unsorted/141972c90.h"

uint64_t sub_142985b00(void *a1)
{
    struct s_140048b50_0 *v1;
    uint64_t v2;

    v1 = (struct s_140048b50_0 *)sub_141972c90(a1, 0x20000);
    v2 = sub_1414e8340(v1, 0x20000);
    if (v1 != NULL) {
        sub_140048b50(v1);
    }
    return v2;
}
