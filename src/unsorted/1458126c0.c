#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458126c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1404dec70.h"
#include "unsorted/141a596c0.h"
#include "unsorted/141a78620.h"
#include "unsorted/145813ef0.h"

int8_t class_146535000__vf1(uint64_t a1, struct s_1458126c0_1 *a2)
{
    struct s_1458126c0_32 *v1;
    uint8_t v2;
    struct s_141a78620_1 *v3;

    v1 = (struct s_1458126c0_32 *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    v2 = (uint8_t)sub_1404dec70(v1) ^ 1;
    v3 = (struct s_141a78620_1 *)sub_141a596c0(v1, v2);
    if (v3 != NULL) {
        sub_141a78620(a2, v3);
        sub_145813ef0(v1);
    }
    return 1;
}
