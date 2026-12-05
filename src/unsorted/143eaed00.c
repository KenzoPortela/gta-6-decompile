#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eaed00.h"
#include "unsorted/14010a760.h"
#include "unsorted/1413956b0.h"
#include "unsorted/142f39b80.h"

int8_t sub_143eaed00(uint32_t a1, uint32_t a2)
{
    struct s_142f42a50_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142f42a50_0 *)sub_141397390(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_142f42a50(v1, a2);
        v2 = v3 != 0;
    }
    return v2;
}
