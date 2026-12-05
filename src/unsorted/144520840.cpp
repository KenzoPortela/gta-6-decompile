#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144520840.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006b940.h"
#include "unsorted/140187f80.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1405db320.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1414a5530.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141e6a030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e659e0.h"

int8_t class_1466284d0::vf8()
{
    return sub_144520860(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), *(uint32_u *)(this->f0x18_64 + 20));
}

int8_t sub_144520860(struct class_146627820 *a1, uint32_t a2)
{
    struct s_1445209a0_0 *v1;

    if ((uint32_t)sub_144e66270(a2) != 0) {
        v1 = (struct s_1445209a0_0 *)sub_1445208a0(a1, a2);
        if (v1 != NULL) {
            sub_1445209a0(v1);
            return 1;
        }
    }
    return 0;
}

void *sub_1445208a0(struct class_146627820 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    void *v9;

    v1 = a1->f0x2640_32;
    if (v1 != (uint32_t)sub_144e66270(a2)) {
        v2 = a1->f0x2650_32;
        if (v2 != (uint32_t)sub_144e66270(a2)) {
            v3 = a1->f0x2660_32;
            if (v3 != (uint32_t)sub_144e66270(a2)) {
                v4 = a1->f0x2670_32;
                if (v4 != (uint32_t)sub_144e66270(a2)) {
                    v5 = a1->f0x2680_32;
                    if (v5 != (uint32_t)sub_144e66270(a2)) {
                        v6 = a1->f0x2690_32;
                        if (v6 != (uint32_t)sub_144e66270(a2)) {
                            v7 = a1->f0x26a0_32;
                            if (v7 != (uint32_t)sub_144e66270(a2)) {
                                v8 = a1->f0x26b0_32;
                                v9 = (void *)(v8 != (uint32_t)sub_144e66270(a2) ? 0 : (uint64_t)a1 + 9896);
                            } else {
                                v9 = ((char *)((void *)a1)) + 9880;
                            }
                        } else {
                            v9 = ((char *)((void *)a1)) + 9864;
                        }
                    } else {
                        v9 = ((char *)((void *)a1)) + 9848;
                    }
                } else {
                    v9 = ((char *)((void *)a1)) + 9832;
                }
            } else {
                v9 = ((char *)((void *)a1)) + 9816;
            }
        } else {
            v9 = ((char *)((void *)a1)) + 9800;
        }
    } else {
        v9 = ((char *)((void *)a1)) + 9784;
    }
    return v9;
}

void sub_1445209a0(struct s_1445209a0_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        a1->f0x0_64 = 0;
    }
    a1->f0x8_32 = 0;
    return;
}

int8_t class_146628340::vf8()
{
    return sub_1445209f0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), *(uint32_u *)(this->f0x18_64 + 20));
}

int8_t sub_1445209f0(struct class_146627820 *a1, uint32_t a2)
{
    struct s_144520b20_0 *v1;
    uint64_t v2;

    if ((uint32_t)sub_144e66270(a2) == 0) {
        return 0;
    }
    if (sub_1445208a0(a1, a2) != 0) {
        return 0;
    }
    if (a1->f0x2638_64 != 0 || a1->f0x2640_32 != 0) {
        if (a1->f0x2648_64 != 0 || a1->f0x2650_32 != 0) {
            if (a1->f0x2658_64 != 0 || a1->f0x2660_32 != 0) {
                if (a1->f0x2668_64 != 0 || a1->f0x2670_32 != 0) {
                    if (a1->f0x2678_64 != 0 || a1->f0x2680_32 != 0) {
                        if (a1->f0x2688_64 != 0 || a1->f0x2690_32 != 0) {
                            if (a1->f0x2698_64 != 0 || a1->f0x26a0_32 != 0) {
                                if (a1->f0x26a8_64 != 0 || a1->f0x26b0_32 != 0) {
                                    return 0;
                                }
                                v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9896));
                            } else {
                                v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9880));
                            }
                        } else {
                            v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9864));
                        }
                    } else {
                        v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9848));
                    }
                } else {
                    v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9832));
                }
            } else {
                v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9816));
            }
        } else {
            v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9800));
        }
    } else {
        v1 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 9784));
    }
    v2 = sub_144520b20(v1, a2);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144520b20(struct s_144520b20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    v1 = sub_1414a5530(a2, a1, ((uint64_t)(local_38)), 0xffffffff);
    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_38)));
    v2 = *(uint64_u *)&local_38[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    if ((uint8_t)v1 != 0) {
        a1->f0x8_32 = (uint32_t)sub_144e66270(a2);
    }
    return v1;
}
