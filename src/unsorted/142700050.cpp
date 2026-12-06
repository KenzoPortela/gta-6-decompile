#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142700050.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1402a6520.h"
#include "unsorted/14086fec0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1453ffbd0.h"

struct class_14623d220 *class_14623d220::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    struct s_144ef3fe0_0 *v1;
    void *v2, *v3;

    v1 = (struct s_144ef3fe0_0 *)a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    v2 = (void *)this + 160;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = (void *)this + 192;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    this->f0x10_32 = 348;
    this->vt = (void *)&g_14623d220;
    if (a2 != NULL) {
        sub_1402a6520(a2, v3, 2);
    }
    if (a4 != NULL) {
        sub_1402a6520(a4, v2, 2);
    }
    if (a3 != NULL) {
        sub_1402a6520(a3, (void *)this + 208, 2);
    }
    if (v1 != NULL) {
        sub_1402a6520(v1, (void *)this + 176, 2);
    }
    return this;
}

struct class_14623d220 *class_14623d220::vf1()
{
    struct class_14623d220 *v1;
    v256_t v2;

    v1 = (struct class_14623d220 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = (void *)&g_1462cbfe0;
        v2 = *(v256_u *)((void *)this + 192);
        *(v256_u *)((void *)v1 + 160) = *(v256_u *)((void *)this + 160);
        *(v256_u *)((void *)v1 + 192) = v2;
        v1->f0x10_32 = 348;
        v1->vt = (void *)&g_14623d220;
    }
    return v1;
}

struct class_1462cbfe0 *class_1462cbfe0::vf1()
{
    struct class_1462cbfe0 *v1;
    v256_t v2;

    v1 = (struct class_1462cbfe0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = (void *)&g_1462cbfe0;
        v2 = *(v256_u *)((void *)this + 192);
        *(v256_u *)((void *)v1 + 160) = *(v256_u *)((void *)this + 160);
        *(v256_u *)((void *)v1 + 192) = v2;
        v1->f0x10_32 = 348;
    }
    return v1;
}
