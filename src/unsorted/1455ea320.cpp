#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ea320.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140095400.h"
#include "unsorted/14042de80.h"
#include "unsorted/141b332b0.h"
#include "unsorted/1455ea720.h"
#include "unsorted/1455eae20.h"
#include "unsorted/1456136d0.h"
#include "unsorted/145614340.h"
#include "unsorted/145614570.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);

void sub_1455ea320(uint8_t a1)
{
    struct s_145614340_0 *v1;
    struct s_145614610_0 *v2;
    struct s_1455ea320_33 *v3;
    uint32_t v4, v5;
    int32_t v6;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_f8[8];
    uint8_t local_f0[120];
    uint8_t local_78[96];

    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[24] = 15;
    *(uint64_u *)&local_158[16] = 0;
    v1 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_138)), 5, ((struct s_140a9ef80_0 *)(local_158)));
    sub_141b332b0(((char *)((void *)v1)) + 56, ((void *)("XblCleanupAsync")));
    v2 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_168)))));
    if (v2 != NULL) {
        sub_145614610(v2, v1);
    }
    v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_168[8]));
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 1)(v3);
            }
        }
    }
    *(ptr_u *)(local_188 + *(int32_u *)(*(uint64_u *)&local_138[40] + 4) + 120) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v6 = *(uint32_u *)(*(uint64_u *)&local_138[40] + 4);
    *(uint32_u *)(local_188 + v6 + 116) = v6 - 152;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_f8))->dtor();
    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_f0);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_78);
    if (*(uint64_u *)&local_138[32] >= 16) {
        sub_145613720();
    }
    xbox__services__GlobalState__CleanupAsync(a1);
    return;
}
