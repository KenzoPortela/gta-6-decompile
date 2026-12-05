#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d4b020.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/1417bb6c0.h"
#include "unsorted/1432c7020.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/1458cfca0.h"
#include "unsorted/145a4dad0.h"

uint64_t sub_145d4b020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b00ba0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b00ba0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c7020)), ((uint64_t)(sub_145a4dad0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b00af5 = sub_1458cfca0();
        sub_141293be0(&g_146b00a89, 0x125b4637);
        sub_141293be0(&g_146b00ab1, 0x9353b8fe);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417bb6c0());
    }
    return (uint64_t)v1;
}
