#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143996bc0.h"
#include "unsorted/1409c93a0.h"
#include "unsorted/140c65560.h"
#include "unsorted/140d01d50.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/142789f80.h"

void sub_143996bc0(struct s_143996bc0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x8_64 + 973;
    sub_14279a440(a1->f0x0_64, (a2 & 0xffffffffffffff00) | *(uint8_t *)v1);
    sub_140c65560(a1->f0x0_64);
    sub_1409c93a0(*(uint32_u *)(a1->f0x0_64 + 156));
    sub_140d01d50(a1->f0x0_64);
    sub_141aaa5a0(a1->f0x0_64, *(uint8_t *)v1); return;
}
