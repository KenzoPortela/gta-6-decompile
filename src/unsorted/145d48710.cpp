#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d48710.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/140ec2ab0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1432de340.h"
#include "unsorted/1432de3a0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145a52220.h"

uint64_t sub_145d48710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aec770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aec770)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432de340)), ((uint64_t)(sub_145a52220)), ((uint64_t)(sub_1457e6b20)));
        sub_141293be0(&g_146aec543, 0xa6dcf700);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}
