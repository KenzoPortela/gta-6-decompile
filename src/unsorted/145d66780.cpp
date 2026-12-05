#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d66780.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143619130.h"
#include "unsorted/143619140.h"
#include "unsorted/143619170.h"
#include "unsorted/143619180.h"
#include "unsorted/14583c990.h"

uint64_t sub_145d66780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b62328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b62328)), ((uint64_t)(sub_143619130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143619140)), ((uint64_t)(sub_143619170)), ((uint64_t)(sub_143619180)));
        *(uint64_u *)&g_146b62211 = sub_14583cd00();
    }
    return (uint64_t)v1;
}
