#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426be870.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426b9d10.h"

void class_1462899c0::vf140()
{
    struct s_1426be870_32 *v1;

    v1 = (struct s_1426be870_32 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462899c0 *)((struct class_1462899c0 *)v1))->ctor();
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
        v1->f0x140_64 = this->f0x140_64;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}
