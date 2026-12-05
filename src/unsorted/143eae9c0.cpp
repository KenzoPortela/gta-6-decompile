#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eae9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b44d50.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140daac10.h"
#include "unsorted/143ea2490.h"
#include "unsorted/143ea4b70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14583d700.h"
#include "unsorted/145a76220.h"

int32_t sub_143eae9c0(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_204;
    uint8_t local_200[20];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL || *(uint64_u *)(*(uint64_u *)v2 + 16) != 0xd21b3990df027728) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_200))->ctor_5();
    sub_143ea46a0(((struct s_143ea46a0_0 *)(((char *)(v2)) + 8)), ((struct class_14671a1e0 *)(local_200)));
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_200[16]) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14583d700(v1, &local_204, ((struct class_14671a1e0 *)(local_200)), 0);
        v3 = local_204;
    } else {
        v3 = *(uint32_u *)&g_14ab3cd80;
    }
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_200))->dtor();
    return v3;
}
