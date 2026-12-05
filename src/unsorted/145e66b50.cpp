#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e66b50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/144601080.h"
#include "unsorted/1446010b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458fe9c0.h"
#include "unsorted/145af4700.h"

uint64_t sub_145e66b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d65710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d65710)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601080)), ((uint64_t)(sub_145af4700)), ((uint64_t)(sub_1457980f0)));
        sub_141293be0(&g_146d65505, 0xa54d1d66);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fe9c0());
    }
    return (uint64_t)v1;
}
