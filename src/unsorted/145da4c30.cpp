#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da4c30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143ba16c0.h"
#include "unsorted/143ba1700.h"
#include "unsorted/143ba1720.h"
#include "unsorted/14591e770.h"
#include "unsorted/145b26a40.h"
#include "unsorted/145efa180.h"

uint64_t sub_145da4c30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c18708));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c18708)), ((uint64_t)(sub_145efa180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ba16c0)), ((uint64_t)(sub_143ba1700)), ((uint64_t)(sub_143ba1720)));
        *(uint64_u *)&g_146c1868b = sub_14591e8f0();
    }
    return (uint64_t)v1;
}
