#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afe1e0.h"
#include "unsorted/140216b30.h"
#include "unsorted/14112f8b0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1418eb520.h"
#include "unsorted/141d46510.h"

void sub_145afe1e0(struct class_146655fc0 *a1)
{
    struct class_146656b30 *v1;
    uint128_t v2;

    v1 = (struct class_146656b30 *)sub_14130ca10();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((struct class_146656b30 *)(v1))->ctor(0);
        v2 = 0;
    }
    sub_1418eb520(a1, ((struct s_1401774e0_36 *)(v1)), v2); return;
}
