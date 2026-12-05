#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440423a0.h"
#include "unsorted/14042cb00.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140aa6b60.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1416568b0.h"
#include "unsorted/1422d33f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14530d380.h"
#include "unsorted/14586f440.h"
#include "unsorted/14586f520.h"

void sub_1440423a0(struct s_1440423a0_0 *a1)
{
    void *v1;

    if (a1->f0xe0_32 != 12) {
        v1 = (void *)a1->f0xc0_64;
        if (v1 != NULL) {
            VCALL(v1, 19)(v1, 12);
        }
    }
    a1->f0xe0_32 = 12;
    return;
}

struct class_146568950 *class_146568950::deleting_dtor(uint32_t a2)
{
    sub_14586f440(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_144042420(void *a1)
{
    struct s_14586f6c0_0 *v1;

    v1 = ((struct s_140ea8b20_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14586f6c0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144042460(void)
{
    struct s_14530d870_0 *v1;

    v1 = ((struct s_14042cb00_32 *)(*(ptr_u *)&g_1474e0000));
    if (v1 == NULL) {
        return;
    }
    sub_14530d870(v1, 0.0); return;
}

void sub_144042480(struct s_144042480_0 *a1)
{
    sub_140aa6c30(((void *)(a1->f0xc0_64)), a1->f0xd0_32, 0); return;
}

void sub_1440424a0(struct s_1440423a0_0 *a1)
{
    if (a1 != NULL) {
        sub_1440423a0(a1); return;
    }
    return;
}

int32_t sub_1440424b0(void)
{
    struct s_140ea8f70_0 *v1;

    if (*(uint64_u *)&g_1474e0030 != 0) {
        sub_144042420(&g_1474e0030);
    }
    v1 = (struct s_140ea8f70_0 *)sub_144f97130(40);
    sub_1416568b0(v1);
    *(ptr_u *)&g_1474e0030 = v1;
    return sub_140ea8f70(v1, ((void *)("init")));
}
