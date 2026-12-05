#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143aded70.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140610990.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140a00460.h"
#include "unsorted/140bd3520.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/1450bc930.h"

int32_t sub_143aded70(uint32_t a1, uint32_t a2)
{
    struct s_140a00f00_0 *v1;
    struct s_143aded70_32 *v2;
    struct s_143aded70_33 *v3;
    void *v4;

    v1 = (struct s_140a00f00_0 *)sub_144d9f7c0(a1);
    v2 = (struct s_143aded70_32 *)sub_1450bd950(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143aded70_33 *)v2->f0x2148_64;
    if (((v1 == NULL) | (v3 == NULL)) == 0 && v3->f0x359e4_8 == 0) {
        if ((uint8_t)sub_140611ba0(a1, 0) == 0) {
            return 0;
        }
        sub_140a00f00(v1, a2 != 0, 0, 0);
        v4 = (void *)v1 + 8144;
        sub_140bd3520(v4);
        sub_140a00ca0(v4);
        return 1;
    }
    return 0;
}
