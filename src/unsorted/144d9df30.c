#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d9df30.h"
#include "unsorted/144d9df50.h"

uint64_t sub_144d9df30(void)
{
    return f32_to_i32_trunc(as_f32((uint32_t)sub_144d9df50()) * 1440.0f);
}
