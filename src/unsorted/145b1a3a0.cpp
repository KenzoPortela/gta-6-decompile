#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b1a3a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14186ceb0.h"
#include "unsorted/1446043d0.h"
#include "unsorted/144604400.h"
#include "unsorted/144604410.h"
#include "unsorted/144604440.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145b1c260.h"

uint64_t sub_145b1a3a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d57d80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d57d80)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446043d0)), ((uint64_t)(sub_145b1c260)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d57c3b = sub_145b1a430();
        sub_141293be0(&g_146d57bcf, 0xa54d1d66);
        sub_141293be0(&g_146d57bf7, 0xa54d1d66);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1a430(void)
{
    return sub_145b1a440();
}

uint64_t sub_145b1a440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d57b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d57b30)), ((uint64_t)(sub_144604400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604410)), ((uint64_t)(sub_144604440)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
