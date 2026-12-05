#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d153a0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fd2030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/142e65ac0.h"
#include "unsorted/142e65ad0.h"
#include "unsorted/1458c44d0.h"

uint64_t sub_145d153a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a46280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a46280)), ((uint64_t)(sub_142e65ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142e65ad0)));
        *(uint64_u *)&g_146a46207 = sub_1458c4560();
    }
    return (uint64_t)v1;
}
