#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425e0e60.h"

float sub_1425e0e60(float a1)
{
    if (!(a1 > 0.0f)) {
        return 0.0f;
    }
    return exp2f(f32_fma(a1, 10.0f, -10.0f));
}
