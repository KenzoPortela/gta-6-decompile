#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450d370.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/142822e70.h"
#include "unsorted/145542460.h"

void sub_14450d370(uint32_t a1, uint32_t a2)
{
    struct s_142823ac0_0 *v1;
    struct s_142823240_0 *v2;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 != NULL) {
        v2 = (struct s_142823240_0 *)sub_142823ac0(v1, a1);
        if (v2 != NULL) {
            sub_142823240(v2, a2); return;
        }
    }
    return;
}
