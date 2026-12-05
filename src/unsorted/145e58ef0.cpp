#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e58ef0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141fd2030.h"
#include "unsorted/1421bac40.h"
#include "unsorted/142aea670.h"
#include "unsorted/144618660.h"
#include "unsorted/1459a3d20.h"

uint64_t sub_145e58ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43340)), ((uint64_t)(sub_144618660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142aea670)));
        *(uint64_u *)&g_146d432c7 = sub_1459a3d80();
    }
    return (uint64_t)v1;
}
