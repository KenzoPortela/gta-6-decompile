#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450db50.h"
#include "unsorted/142b324b0.h"
#include "unsorted/14450db00.h"

int8_t sub_14450db50(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_142b324b0(*(uint64_u *)sub_14450db00(), a1, a2);
    if (v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)v1;
    }
    return v1 != 0;
}
